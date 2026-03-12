# c-basics-and-toys

A personal repository for practicing C language basics and small toy projects.

## About

This repository collects my hands-on exercises while learning:

- C language fundamentals
- modular `.h/.c` project structure
- Makefile-based builds
- GDB debugging
- basic systems programming demos

Each subdirectory is a small self-contained project.

## Project Structure

### 01_string_lib
Basic string-related functions and simple test driver.

### 02_linked_list
Singly linked list practice with modular source/header separation.

### 03_socket_demo
A minimal socket programming demo for basic client/server communication experiments.

### 04_frame_parser
A small parser-style project used to practice multi-file compilation and debugging.

## How to Build and Run

Enter a subproject directory, then run:

```bash
make
./program_name
make clean