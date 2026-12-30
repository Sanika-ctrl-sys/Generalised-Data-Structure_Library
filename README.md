# Generalised Data Structure Library (GDSL)

## Overview

The **Generalised Data Structure Library (GDSL)** is a C++ project that implements various fundamental data structures using **C++ Templates**.

Templates allow the data structures to work with different data types such as `int`, `float`, `double`, and `string`, without writing separate implementations for each type.

This project demonstrates the concepts of:
- Generic Programming
- C++ Templates
- Dynamic Memory Allocation
- Linked Lists
- Stack and Queue Operations
- Data Structure Implementation

## Data Structures Implemented

The library provides the following six data structures:

1. **Singly Linear Linked List (`SinglyLL<T>`)**
2. **Singly Circular Linked List (`SinglyCL<T>`)**
3. **Stack (`Stack<T>`)**
4. **Queue (`Queue<T>`)**
5. **Doubly Linear Linked List (`DoublyLL<T>`)**
6. **Doubly Circular Linked List (`DoublyCL<T>`)**

## Features

- Generic implementation using C++ Templates.
- Supports multiple data types.
- Dynamic memory allocation.
- Insertion and deletion operations.
- Display and count operations.
- Linear and circular linked list implementations.
- Stack follows LIFO (Last In, First Out).
- Queue follows FIFO (First In, First Out).

## Operations

### Linked Lists
- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### Stack
- `Push()`
- `Pop()`
- `Display()`
- `Count()`

### Queue
- `enqueue()`
- `dequeue()`
- `Display()`
- `Count()`

## Technologies Used

- **Language:** C++
- **Concept:** Object-Oriented Programming
- **Feature:** C++ Templates
- **Compiler:** GCC / G++

## Project Structure

```text
Generalised-Data-Structure-Library/
│
├── src/
│   └── main.cpp
│
├── README.md
│
└── .gitignore
```



## Learning Objectives

The main objective of this project is to understand and implement different data structures using generic programming in C++.

It helps demonstrate how templates make code reusable, flexible, and independent of a particular data type.

## Future Enhancements

- Add destructors for proper memory management.
- Improve error handling for empty Stack and Queue.
- Add comprehensive test cases.
- Implement copy and move operations.
- Improve performance and code organization.
- Add support for additional data structures.

## Author

**SANIKA PANDIT**

