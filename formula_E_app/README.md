# Hello World (C++)

A minimal C++ program that prints "Hello World" to the console.

## Files

- `hello.cpp` — the source code

## Requirements

- A C++ compiler, such as `g++` (GCC) or `clang++`

## Compiling

### Linux / macOS

```bash
g++ -o hello hello.cpp
```

(If you don't have `g++`, `clang++ -o hello hello.cpp` also works.)

### Windows

Using MinGW (g++):

```bash
g++ -o hello.exe hello.cpp
```

Using MSVC (from a "Developer Command Prompt"):

```bash
cl hello.cpp
```

## Running

### Linux / macOS

```bash
./hello
```

### Windows

```bash
hello.exe
```

## Expected Output

```
Hello World
```
