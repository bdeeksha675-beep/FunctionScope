cmake_minimum_required(VERSION 3.20)

project(FunctionScope)

# Load zstd before LLVM
find_package(zstd CONFIG REQUIRED)

# Provide the target name expected by LLVM
if(TARGET zstd::libzstd AND NOT TARGET zstd::libzstd_static)
    add_library(zstd::libzstd_static ALIAS zstd::libzstd)
endif()

find_package(LLVM REQUIRED CONFIG)

message(STATUS "Using LLVM ${LLVM_PACKAGE_VERSION}")

include_directories(SYSTEM ${LLVM_INCLUDE_DIRS})
add_definitions(${LLVM_DEFINITIONS})

add_library(FunctionScope MODULE
    FunctionScope.cpp
    FunctionScope.def
)

set_target_properties(FunctionScope PROPERTIES
    PREFIX ""
    SUFFIX ".dll"
)

target_compile_features(FunctionScope PRIVATE cxx_std_17)

llvm_map_components_to_libnames(LLVM_LIBS
    Core
    Support
    Passes
)

target_link_libraries(FunctionScope PRIVATE ${LLVM_LIBS})