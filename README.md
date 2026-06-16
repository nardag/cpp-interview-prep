# C++ Interview Prep & Learning

> A personal repo for practicing C++ for coding interviews and learning modern C++.

## Purpose

- Solve coding interview problems (arrays, trees, graphs, STL, etc.) in C++
- Learn and experiment with modern C++ (C++17/20/23)
- Build small C++ projects to practice real-world usage

## Structure

```text
intro/
  basics.cpp
  pointers.cpp
  memory.cpp
  references.cpp

stl/
  vector.cpp
  string.cpp
  map.cpp
  set.cpp
  algorithm.cpp

interview-problems/
  arrays/
    two-sum.cpp
    max-subarray.cpp
    sliding-window.cpp
  strings/
    reverse-string.cpp
    valid-palindrome.cpp
  trees/
    bst-insert.cpp
    dfs.cpp
    bfs.cpp
  graphs/
    bfs.cpp
    dfs.cpp
    shortest-path.cpp

projects/
  mini-cli-tool/
  simple-game/

tests/
  ...

CMakeLists.txt
README.md
```

## Concepts Covered

- C++ basics: variables, types, control flow
- Pointers, references, memory management
- RAII, move semantics, `const`, `auto`
- STL: `vector`, `string`, `map`, `set`, `algorithm`
- Data structures: arrays, strings, trees, graphs
- Algorithms: sorting, searching, DP, greedy, backtracking

## Building

Uses CMake as the build system.

```bash
cmake -B build
cmake --build build
```
Alternatively you can use:
```bash
g++ -std=c++17 two-sum.cpp -o two-sum ./two-sum
```

## Running Solutions

Each problem is in its own executable under `build/interview-problems/...`:

```bash
build/interview-problems/arrays/two-sum
build/interview-problems/trees/bst-insert
```

Or run from the repo root:

```bash
./build/interview-problems/arrays/two-sum
```



## How to Add a New Problem

1. Create a new file, e.g. `interview-problems/arrays/third-max.cpp`.
2. Implement the solution in modern C++.
3. Add a CMake target in `CMakeLists.txt` (see example below).
4. Rebuild and test:

```bash
cmake --build build --target third-max
./build/interview-problems/arrays/third-max
```

### Example CMake Target

In `CMakeLists.txt`:

```cmake
add_executable(third-max interview-problems/arrays/third-max.cpp)
target_include_directories(third-max PRIVATE ${CMAKE_SOURCE_DIR})
target_compile_features(third-max PRIVATE cxx_std_17)
```

## Coding Style Guidelines


- Document:
  - Problem statement (or link)
  - Approach
  - Time/space complexity

## Learning Workflow

For each new concept or problem:

1. Create a new `.cpp` file in the appropriate folder.
2. Write a small, self-contained example or solution.
3. Add comments explaining:
   - What it does
   - Key C++ concepts used
   - Complexity
4. Commit with a clear message:
   - `Add two-sum solution (O(n) with hash map)`
   - `Add vector examples and explain const references`

Later, revisit old files and refactor as you learn more modern C++.

## License

Personal learning repo; code is for educational use.

---