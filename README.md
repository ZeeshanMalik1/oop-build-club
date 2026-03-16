# C++ Learning Roadmap

This repository is a structured path to learn modern C++ from zero to advanced. Follow the stages in order; each stage lists key topics, practice tasks, and suggested resources.

## Stage 0: Setup
- Install a recent compiler (GCC/Clang/MSVC) and a debugger (gdb/lldb/VS debugger).
- Pick an editor/IDE with LSP support (VS Code + clangd) and enable warnings: `-Wall -Wextra -Werror -pedantic`.
- Learn to build with `g++ file.cpp -std=c++20 -Wall -Wextra -pedantic -O0 -g` and run under a debugger.

## Stage 1: Basics
- Syntax: main function, statements, expressions, I/O (`std::cin`, `std::cout`), namespaces.
- Types: integers, floating point, `bool`, `char`, `auto`, `const`, `constexpr` basics.
- Control flow: `if`, `switch`, loops, `break`/`continue`.
- Functions: parameters, return values, overloading, default args, pass-by-value vs reference.
- Practice: build a temperature converter, simple calculator, and number guessing game.

## Stage 2: Fundamental Data Structures
- Arrays, `std::vector`, `std::string`, `std::array`, iterators, range-for.
- Algorithms intro: `std::sort`, `std::find`, `std::accumulate` (via `<algorithm>`).
- Error handling: return codes vs `assert` vs exceptions; basic exception safety.
- Practice: implement a todo list in memory; frequency counter using `std::map`.

## Stage 3: Memory & RAII
- Stack vs heap, `new`/`delete` pitfalls, RAII principle, destructors.
- Smart pointers: `std::unique_ptr`, `std::shared_ptr`, `std::weak_ptr`; ownership semantics.
- Resource management patterns: pImpl, copy/move semantics, rule of 0/3/5.
- Practice: wrap a file handle class with RAII; build a simple memory-safe linked list.

## Stage 4: Object-Oriented C++
- Classes/structs, access specifiers, constructors/destructors, `this`.
- Inheritance, virtual functions, overriding, abstract classes, interfaces.
- Polymorphism vs composition, slicing, `final`/`override` keywords.
- Practice: design a small shape hierarchy with area/perimeter; plug-in style logger using interfaces.

## Stage 5: Templates & Generic Programming
- Function and class templates, type deduction, template specialization, concepts (C++20).
- STL containers deeper: `std::list`, `std::deque`, `std::unordered_map`, `std::variant`, `std::optional`.
- Iterators and ranges (C++20): views, pipelines, custom iterators.
- Practice: write a type-safe math vector template; generic `transform_reduce`-style utility.

## Stage 6: Concurrency
- Threads (`std::thread`), mutexes/locks (`std::mutex`, `std::lock_guard`), condition variables.
- Atomics basics, memory ordering intuition; thread-safe data sharing patterns.
- Tasks/futures (`std::async`), packaged tasks, thread pools conceptually.
- Practice: build a multithreaded producer-consumer queue; parallel word count using threads.

## Stage 7: Advanced Patterns & Tooling
- Move semantics mastery, perfect forwarding, `std::forward`, `std::move` correctness.
- Error handling at scale: strong exception safety, `std::expected` patterns, outcome types.
- Compile-time techniques: `constexpr` functions, `consteval`, metaprogramming with `std::integer_sequence`.
- Performance: profiling, `-O` levels, measuring with `chrono`, cache-aware thinking.
- Build systems: CMake basics, organizing libraries, interface vs static/shared targets.
- Practice: header-only utility library with concepts; small CMake project with unit tests.

## Stage 8: Testing & Quality
- Unit testing with Catch2 or GoogleTest; property-based testing (rapidcheck/approval testing basics).
- Static analysis: clang-tidy, cppcheck; formatters: clang-format.
- Sanitizers: address/UB/thread sanitizers; how to compile and interpret findings.
- CI basics: set up a simple workflow (GitHub Actions) to build and test.

## Stage 9: Ecosystem & Real Projects
- Networking options: ASIO/Boost.Asio; REST/gRPC clients; filesystem library.
- Serialization: `nlohmann::json`, protobuf basics.
- GUI options: Qt/ImGui; game dev intro with SDL2 or SFML.
- Practice: build one mid-size project (e.g., CLI password manager, simple chat server) applying tests and CI.

## Study Routine
- Daily: 30–60 minutes coding exercises; rotate topics weekly.
- Weekly: one small project or feature; write tests and run sanitizers.
- Monthly: read one C++ Core Guidelines section; refactor an old project using new techniques.

## Reference Links (start here)
- C++ Core Guidelines: https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines
- cppreference (language/library reference): https://en.cppreference.com
- Compiler explorer (inspect assembly): https://godbolt.org
- Sanitizers overview: https://github.com/google/sanitizers

## How to Use This Repo
- Create subfolders per stage (e.g., `stage1-basics`, `stage2-data-structures`) and store your practice code.
- Document your learnings in `NOTES.md` per stage; log commands and sanitizer findings.
- Add tests early; keep a `CMakeLists.txt` at repo root as projects grow.

## Contribution Guidelines
- Prefer modern C++20/23 constructs; avoid raw pointers unless teaching ownership.
- Keep examples minimal and focused; pair every concept with a runnable sample.
- Run with `-Wall -Wextra -Wpedantic -fsanitize=address,undefined` during learning builds.
