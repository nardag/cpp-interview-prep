# C++ Interview Prep & Learning

> A personal repo for rebuilding modern C++ and practicing for coding interviews.

## Purpose
- Solve interview problems (arrays, strings, trees, graphs, DP…) in modern C++
- Drill C++17/20 language + STL concepts with small, self-contained examples
- Build a small project later to practice real-world C++ (CMake, tests, CI)

## Structure
```text
cpp-interview-prep/
├── cpp/                  # C++ concept drills — RAII, move semantics, templates, concurrency
├── stl/                  # STL usage + internals — containers, algorithms
├── interview-problems/   # one problem per file, grouped by pattern
│   ├── arrays/
│   ├── strings/
│   ├── two-pointers/
│   ├── trees/
│   └── graphs/           #  … more patterns added as covered
└── README.md
```
*(Structure grows as topics are covered.)*

## Topics
- **Modern C++ (17/20):** RAII, move semantics, smart pointers, templates, lambdas, concurrency, STL internals, exception safety
- **DSA patterns:** two pointers, sliding window, binary search, trees, graphs, heaps, DP, greedy, backtracking, bit manipulation

## Building & Running
Day-to-day, each solution is a single self-contained file with its own `assert`-based tests. Compile and run one file:
```bash
mkdir -p build
g++ -std=c++20 interview-problems/arrays/two-sum.cpp -o build/sol && ./build/sol
```
A passing run prints `ok`; a failed `assert` aborts and names the line.
*(CMake is introduced later for the multi-file project under `projects/`, not for single-file practice.)*

## Adding a New Problem
1. Create `interview-problems/<pattern>/<problem-name>.cpp`.
2. Write the solution + a few `assert`s in `main()`.
3. Compile & run: `g++ -std=c++20 <file> -o build/sol && ./build/sol`.
4. Validate on the judge, then commit: `<pattern>: <problem> (<complexity>)`.

## Coding Style
- Modern C++17/20; prefer STL containers and RAII over manual `new`/`delete`.
- Explicit `std::` in real code; avoid `using namespace std;` (especially in headers) and `<bits/stdc++.h>`.
- `const`-correctness; small, focused functions.
- One problem per file. Top-of-file comment: problem (or link), approach, time/space complexity.

## License
Personal learning repo; code is for educational use.
