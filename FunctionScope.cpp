#include "llvm/IR/PassManager.h"
#include "llvm/IR/Module.h"
#include "llvm/IR/Function.h"
#include "llvm/IR/BasicBlock.h"
#include "llvm/IR/Instruction.h"
#include "llvm/Passes/PassBuilder.h"
#include "llvm/Plugins/PassPlugin.h"
#include "llvm/Support/raw_ostream.h"

using namespace llvm;

class FunctionScopePass : public PassInfoMixin<FunctionScopePass> {

public:

    PreservedAnalyses run(Module &M, ModuleAnalysisManager &) {

        int totalFunctions = 0;

        errs() << "\n===== FUNCTION SCOPE ANALYSIS =====\n";

        for (Function &F : M) {

            if (F.isDeclaration())
                continue;

            totalFunctions++;

            errs() << "\nFunction: " << F.getName() << "\n";
            errs() << "Arguments: " << F.arg_size() << "\n";

            for (Argument &A : F.args()) {
                errs() << "  Argument: " << A.getName() << "\n";
            }

            int blockCount = 0;
            int instructionCount = 0;

            for (BasicBlock &BB : F) {
                blockCount++;

                for (Instruction &I : BB) {
                    instructionCount++;
                }
            }

            errs() << "Basic Blocks: " << blockCount << "\n";
            errs() << "Instructions: " << instructionCount << "\n";
        }

        errs() << "\nTotal Functions: " << totalFunctions << "\n";
        errs() << "==================================\n";

        return PreservedAnalyses::all();
    }
};

extern "C" LLVM_ABI_EXPORT
PassPluginLibraryInfo LLVM_ATTRIBUTE_WEAK
llvmGetPassPluginInfo() {

    return {
        LLVM_PLUGIN_API_VERSION,
        "FunctionScopePass",
        LLVM_VERSION_STRING,

        [](PassBuilder &PB) {

            PB.registerPipelineParsingCallback(
                [](StringRef Name,
                   ModulePassManager &MPM,
                   ArrayRef<PassBuilder::PipelineElement>) {

                    if (Name == "function-scope") {
                        MPM.addPass(FunctionScopePass());
                        return true;
                    }

                    return false;
                });
        }
    };
}