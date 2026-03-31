#!/bin/bash

echo "Compiling vulnerable code to LLVM bitcode..."

# Compile C code to LLVM bitcode
clang -emit-llvm -c ../code/vulnerable/auth_checkout.c -o auth.bc

echo "Running KLEE symbolic execution..."

# Run KLEE
klee auth.bc

echo "KLEE analysis completed."