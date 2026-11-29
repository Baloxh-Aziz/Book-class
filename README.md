# 📚 Book Class (C++ OOP Basics)

A simple C++ program demonstrating a `Book` class with constructors,
getters, setters, and a display method — a basic encapsulation exercise.

## 📋 Overview

The `Book` class models a book with three attributes: `title`, `author`,
and `publicationYear`. It shows two ways to create and populate an object:

1. **Parameterized constructor** — pass all three values at creation time
2. **Default constructor + setters** — create an empty object, then fill it in afterward using setter methods

## 🧠 Concepts Demonstrated

| Concept                 | Where                                                       |
| ------------------------- | -------------------------------------------------------------- |
| Class with private-style encapsulation (public here) | `Book` class with member variables |
| Constructor overloading   | Default constructor + 3-argument constructor                 |
| Destructor                | `~Book()` (empty, but present for demonstration)             |
| Getters                   | `getTitle()`, `getAuthor()`, `getPublicationYear()`           |
| Setters                   | `setTitle()`, `setAuthor()`, `setPublicationYear()`           |
| Member function           | `displayBookInfo()`                                           |

## ▶️ Running It

```bash
g++ -std=c++17 -o book Lab3book.cpp
./book
```

**Output:**

```
Book Title : To Kill a Mockingbird,
Book Author : Harper Lee
Book Published Year : 1960

Book Title : The Great Gatsby,
Book Author : F. Scott Fitzgerald
Book Published Year : 1925
```

## 🛠️ Tech Stack

- **C++17**
- Standard Library only (`<iostream>`, `<string>`)

## 📝 Notes

- The titles `"To Kill a Mockingbird,"` and `"The Great Gatsby,"` have a
  trailing comma baked into the string literal in `main()` — likely a
  typo, worth removing if you want clean output.
- All members are declared `public`, so getters/setters aren't strictly
  necessary here — making `title`, `author`, and `publicationYear`
  `private` would better demonstrate proper encapsulation.

## 🚀 Possible Extensions

- Make the member variables `private` and rely only on getters/setters
- Add input validation (e.g. reject a negative or future `publicationYear`)
- Add an overloaded `<<` operator to print a `Book` directly with `cout << book1`
- Store multiple books in a `vector<Book>` and add search/sort functionality
