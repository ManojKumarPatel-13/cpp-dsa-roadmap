/*
 * Phase 0 - Lesson 1: C++ Foundations (Mac + Clang + VS Code)
 *
 * 1. ALGORITHM & PROGRAMMING
 * - Algorithm: Finite sequence of well-defined steps to solve a problem
 *   (e.g., take two numbers -> add -> display).
 * - Programming: Expressing those steps in a formal language so a computer
 *   can execute them.
 *
 * 2. WHAT IS C++?
 * - General-purpose, compiled programming language.
 * - High control over memory, performance, and software structure.
 * - Multi-paradigm: procedural, object-oriented, and generic programming.
 * - Common uses: game engines, OS/systems software, browsers, databases,
 *   robotics, financial systems, graphics software, compilers.
 *
 * 3. BUILD PIPELINE (SOURCE CODE -> EXECUTABLE)
 * CPUs don't run C++ directly. On macOS, Clang is the compiler toolchain.
 *   1. Source code   : Human-readable C++ saved in a .cpp file (e.g., main.cpp).
 *   2. Preprocessing : Handles directives such as #include.
 *   3. Compilation   : Translates C++ into lower-level code (IR -> machine code).
 *   4. Assembly      : Produces object code.
 *   5. Linking       : Combines object files and required libraries.
 *   6. Executable    : Final program macOS loads and runs on the CPU.
 *
 * 4. TOOL ROLES (DISTINCT TOOLS)
 * - Compiler    : Translates source code into lower-level/object code.
 * - Linker      : Connects separately compiled object files and libraries.
 * - Debugger    : Helps inspect and investigate program behavior.
 * - IDE/Editor  : Helps write and manage code (e.g., VS Code).
 *
 * 5. ERROR TYPES
 * - Syntax error      : Violates C++ grammar rules.
 * - Compilation error : Compiler cannot translate the code.
 * - Linker error      : Required symbols or compiled pieces cannot be resolved.
 * - Runtime error     : Fails while the program is executing.
 * - Logical error     : Runs without crashing, but produces the wrong result.
 */

#include <iostream>

int main() {
    std::cout << "Hello, World!";
    return 0;
}