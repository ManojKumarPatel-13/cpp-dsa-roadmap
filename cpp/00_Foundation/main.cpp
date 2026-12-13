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

/*
 * Phase 0 - Lesson 2: How Programming Languages & C++ Actually Work
 *
 * 1. HIGH-LEVEL VS LOW-LEVEL
 * - High-level (C++, Python, Java, JS): Human-readable abstractions that hide
 *   hardware details for faster development.
 * - Low-level (Machine code, Assembly): Close to CPU instructions, explicit
 *   hardware control, architecture-dependent, harder to maintain.
 * - Key rule: Abstraction level != speed. Modern C++ compilers optimize
 *   high-level abstractions into tight machine code (no 1:1 line-to-instruction
 *   mapping).
 * - C++ combines both: high-level containers (like std::vector) alongside
 *   low-level memory control when needed. Manual new/delete is NOT required
 *   everywhere (automatic storage, containers, RAII, smart pointers handle it).
 *
 * 2. C VS C++ VS PYTHON
 * - C      (Dennis Ritchie)   : Procedural, static typing, manual memory,
 *                               native OOP not built in, compiled.
 * - C++    (Bjarne Stroustrup): Started as "C with Classes"; multi-paradigm,
 *                               static typing, manual + automatic memory,
 *                               native OOP, compiled.
 * - Python (Guido van Rossum) : Multi-paradigm, dynamic typing, less direct
 *                               memory control; CPython compiles source to
 *                               bytecode run by a virtual machine (VM).
 *
 * 3. COMPILER VS INTERPRETER
 * - Native C++ : source -> compiler & assembler -> object files -> linker ->
 *                native executable (machine code + executable metadata).
 * - Bytecode VM: source -> bytecode -> VM executes bytecode.
 * - Interpreters aren't always slower (JIT compilation & profiling exist).
 * - Cross-compilation: A compiler on one host (e.g., Apple Silicon) can emit
 *   machine code for a different target architecture (e.g., x86-64).
 *
 * 4. COMPILER ECOSYSTEM & STANDARDS
 * - C++ is an ISO language standard, NOT a single compiler.
 * - Major toolchains: Clang/LLVM (macOS), GCC (Linux/cross-platform),
 *   MSVC (Windows/games). Support for standard features varies by compiler.
 * - Portability caveats: platform-specific APIs and compiler extensions can
 *   compile on one toolchain and fail on another.
 * - Standards: C++98, C++03, C++11, C++14, C++17, C++20, C++23, C++26.
 *   C++11 introduced auto, lambdas, move semantics, smart pointers,
 *   range-based for loops, nullptr, and concurrency utilities.
 *   Course focus: C++20 (plus selected C++23 / C++26 features).
 *
 * 5. BUILD & ERROR NUANCES
 * - Compilation can succeed and emit object files before linking happens.
 * - "Undefined reference" = linker error (missing definition/symbol).
 * - Clean compilation checks language rules, NOT algorithm logic (2 + 2 = 5
 *   compiles and runs fine as a logical error).
 *
 * 6. MAC TOOLCHAIN COMMANDS (Terminal)
 * - clang++ --version      // verify Apple Clang C++ compiler is installed
 * - xcode-select --install // install Apple Command Line Tools if missing
 * - Planned stack: Clang (compiler), VS Code (editor), Terminal (CLI),
 *   CMake (build system, later), LLDB (debugger).
 */

#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers = {10, 20, 30};

    numbers.push_back(40);

    std::cout << numbers.size();

    return 0;
}