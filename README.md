# Library Manager — Task 04: Algorithms and Automated Testing

Beginner-friendly C++17 demonstration of searching, sorting, reporting and automated testing.

## Features
- Linear search by book ID and title
- Binary search by ID (requires books sorted by ID)
- Bubble sort by ID
- Selection sort by title
- Library statistics report
- Assertion-based tests for normal, boundary and invalid cases

## Folder structure
- `library_algorithms.h`: algorithms and report function
- `main.cpp`: demonstration program
- `tests/tests.cpp`: automated tests
- `docs/complexity.md`: algorithm complexity notes
- `test_results.txt`: recorded test execution output

## Compile and run (g++ / MinGW)
From the project root:

```bash
g++ -std=c++17 main.cpp -o library
./library
```

Compile and run tests:

```bash
g++ -std=c++17 tests/tests.cpp -o tests
./tests
```

On Windows Command Prompt, run `library.exe` and `tests.exe` instead.

## Expected test output
`All tests passed successfully!`

## Important
Binary search assumes the input records are sorted by ID in ascending order.
The demo and tests use sample records; adapt the `Book` structure and function
integration if your existing application has different data structures.
