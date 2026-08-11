# Stack Implementation in C++

A C++ implementation of the **Stack** data structure using both **Array-Based** and **Linked List-Based** approaches. The project demonstrates generic programming with templates, dynamic memory management, copy semantics, and operator overloading.

This implementation is designed for learning core data structure concepts without relying on the Standard Library `std::stack`.

---

## Features

- Generic Template-Based Stack
- Array-Based Stack Implementation
- Linked List-Based Stack Implementation
- Push Operation
- Pop Operation
- Top Element Access
- Empty Check
- Stack Size
- Copy Constructor
- Assignment Operator
- Dynamic Memory Management
- Operator Overloading

---

## Supported Operator Overloads

| Operator | Description |
|----------|-------------|
| `==` | Compare two stacks |
| `!=` | Check stack inequality |
| `+` | Concatenate two stacks |
| `-` | Remove matching elements |
| `*` | Multiply stack elements by a scalar |
| `/` | Divide stack elements by a scalar |

---

## Technologies Used

- C++
- Templates
- Object-Oriented Programming
- Linked Lists
- Arrays
- Dynamic Memory Allocation
- Operator Overloading
- Visual Studio

---

## Project Structure

```
.
├── STACK IN ARRAY BASED AND LINKED LIST.cpp
└── README.md
```

---

## Implemented Operations

- `push()`
- `pop()`
- `top()`
- `empty()`
- `getSize()`
- Copy Constructor
- Assignment Operator

---

## Example Usage

```cpp
Stack<int> s;

s.push(10);
s.push(20);
s.push(30);

std::cout << s.top();
```

---

## Learning Concepts

This project demonstrates:

- Stack Data Structure
- Array-Based Implementation
- Linked List Implementation
- Template Programming
- Dynamic Memory Management
- Deep Copy
- Operator Overloading
- Object-Oriented Programming

---

## Requirements

- Windows
- Visual Studio 2022 (or newer)
- C++17 or later

---

## Future Improvements

- Iterator Support
- Move Constructor
- Move Assignment Operator
- Exception Handling
- Dynamic Array Resizing
- STL-Compatible Interface
- Unit Testing
- Performance Benchmarking

---

## Author

**Muhammad Rayyan Bhatti**

BS Computer Science

Quaid-i-Azam University, Islamabad

GitHub: https://github.com/Calipha-Rayyan

---

## License

This project is developed for educational purposes.
