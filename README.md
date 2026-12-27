# FunctionScope
### LLVM-Based Function Analysis Using Custom LLVM Pass

FunctionScope is an LLVM-based project developed using C++ and the LLVM New Pass Manager. It analyses LLVM Intermediate Representation (IR) and extracts information about functions in a program.

## Project Information

- **Institution:** JSS Academy of Technical Education, Bengaluru
- **Department:** Computer Science and Engineering
- **Technology:** LLVM, C++, CMake
- **Project Type:** Custom LLVM Analysis Pass

## Team Members

| Sr. No. | Name | USN |
|---|---|---|
| 1 | Deepashree Kharvi | 1JS25CS041 |
| 2 | Deeksha B Kolkar | 1JS25CS040 |
| 3 | Bhoomika N Shetty | 1JS25CS032 |
| 4 | Anupama B S | 1JS25CS023 |

## Project Objectives

1. Analyse LLVM Intermediate Representation.
2. Count the total number of functions.
3. Display function names.
4. Identify function arguments and their names.
5. Count basic blocks in each function.
6. Count instructions in each function.

## Features

| Feature | Description |
|---|---|
| Function Analysis | Identifies functions in LLVM IR |
| Function Counter | Counts total functions |
| Argument Analysis | Displays argument names and count |
| Basic Block Counter | Counts basic blocks |
| Instruction Counter | Counts instructions in each function |

## Technologies Used

- LLVM
- C++
- CMake
- Clang
- Visual Studio

## Project Structure

| File / Folder | Purpose |
|---|---|
| FunctionScope.cpp | Custom LLVM pass source code |
| input.c | Sample C input program |
| input.ll | LLVM Intermediate Representation |
| CMakeLists.txt | Build configuration |
| README.md | Project documentation |

## Working Process

1. Write a sample C program.
2. Convert the C program into LLVM IR using Clang.
3. Load the LLVM IR into the custom FunctionScope pass.
4. Analyse functions, arguments, basic blocks and instructions.
5. Display the analysis report in the terminal.

## Sample Output

```text
===== FUNCTION SCOPE ANALYSIS =====

Function: add
Arguments: 2
Argument: a
Argument: b
Basic Blocks: 1
Instructions: ...

Function: main
Arguments: 0
Basic Blocks: 1
Instructions: ...

Total Functions: 2
```

*Note: The actual output depends on the input program and generated LLVM IR.*

## Applications

- Compiler analysis
- Program understanding
- Code inspection
- LLVM-based software development

## Conclusion

FunctionScope demonstrates how a custom LLVM analysis pass can inspect LLVM Intermediate Representation and extract useful information about functions, arguments, basic blocks and instructions.