# Library Management System

<p align="center">
  <img src="assets/banner.svg" alt="Library Management System banner" width="100%">
</p>

![Language](https://img.shields.io/badge/Language-C-blue)
![Compiler](https://img.shields.io/badge/Compiler-GCC-green)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20Linux-lightgrey)
![License](https://img.shields.io/badge/License-MIT-yellow)

## About the Project

Library Management System is a console-based C application that keeps a small list of books and manages whether each book is available or issued.

I created this project to practice basic C programming, structures, arrays, loops, functions and switch-case menus.

## Features

- Add a book with an ID, title and author name
- Display all books currently in memory
- Search for a book using its ID
- Issue an available book
- Return an issued book
- Delete a book from the list
- Use a simple menu to navigate the program

## Technologies Used

- **Language:** C
- **Data structure:** Array of structures
- **Compiler:** GCC or another C compiler
- **IDE:** Visual Studio Code or Code::Blocks

## Project Structure

```text
Library-management-system/
├── assets/
│   └── banner.svg
├── screenshots/
│   └── (application screenshots)
├── library.c
├── README.md
├── .gitignore
└── LICENSE
```

## How It Works

The program stores up to 100 books in an array of `Book` structures. The `available` field is `1` for available books and `0` for issued books.

```mermaid
flowchart TD
    A[Start Program] --> B[Display Menu]
    B --> C{Enter Choice}
    C -->|1| D[Add Book]
    C -->|2| E[Display Books]
    C -->|3| F[Search Book]
    C -->|4| G[Issue Book]
    C -->|5| H[Return Book]
    C -->|6| I[Delete Book]
    C -->|7| J[Exit]
    D --> B
    E --> B
    F --> B
    G --> B
    H --> B
    I --> B
    J --> K[End]
```

## Screenshots

### Main Menu

<p align="center">
  <img src="screenshots/main-menu.png" alt="Library management system main menu" width="85%">
</p>

The program displays seven options and waits for the user's choice.

### Add Book

<p align="center">
  <img src="screenshots/add-book.png" alt="Adding a book in the library application" width="85%">
</p>

The user enters a book ID, title and author name, then the program confirms that the book was added.

### Display Books

<p align="center">
  <img src="screenshots/display-books.png" alt="Displaying available library books" width="85%">
</p>

This screen shows the stored book details and marks the book as available.

### Search Book

<p align="center">
  <img src="screenshots/search-book.png" alt="Searching for a book by ID" width="85%">
</p>

The program searches the library by ID and displays the matching book details.

### Issue and Return Book

<p align="center">
  <img src="screenshots/issue-return-book.png" alt="Issuing and returning a library book" width="85%">
</p>

This output shows that the book can be issued, returned and then displayed as available again.

### Delete Book

<p align="center">
  <img src="screenshots/delete-book.png" alt="Deleting a book from the library" width="85%">
</p>

The program confirms when a matching book is deleted from the in-memory list.

## Installation

### Windows

Install one of these options:

- Visual Studio Code with the C/C++ extension and MinGW/GCC
- Code::Blocks with its GCC compiler
- A standalone GCC installation

Check that GCC is available:

```powershell
gcc --version
```

### Clone the Repository

Replace `YOUR-USERNAME` with your GitHub username after the repository is published:

```powershell
git clone https://github.com/YOUR-USERNAME/Library-management-system.git
cd Library-management-system
```

## Run the Program

### Using PowerShell and GCC

```powershell
gcc library.c -o library.exe
.\library.exe
```

### Using Visual Studio Code

1. Open the repository folder in Visual Studio Code.
2. Open `library.c`.
3. Configure GCC if it is not already available.
4. Run the file using the C/C++ Run or Compile and Run option.

## Sample Input and Output

### Main Menu

```text
--- Library Management System ---
1. Add Book
2. Display Books
3. Search Book
4. Issue Book
5. Return Book
6. Delete Book
7. Exit
Enter your choice: 1
```

### Adding a Book

```text
Enter Book ID: 101
Enter Book Title: Introduction to Algorithms
Enter Author Name: Thomas H. Cormen
Book Added Successfully!
```

### Displaying Books

```text
--- Library Books ---
ID: 101 | Title: Introduction to Algorithms | Author: Thomas H. Cormen | Status: Available
```

## Concepts Implemented

- Structures
- Arrays
- Functions
- Loops
- Conditional statements
- Switch-case statements
- Linear search
- Basic input and output
- Simple in-memory data management

## Current Limitations

- Book data is stored only while the program is running
- No file or database is used for permanent storage
- The program supports a maximum of 100 books
- Book details cannot be updated
- Search is available only by book ID
- Duplicate book IDs are not prevented
- The program does not handle all invalid input formats

## Future Improvements

- Save and load books from a file
- Add a database instead of an array
- Add book ID validation
- Prevent duplicate IDs
- Add search by title or author
- Update existing book details
- Improve input validation
- Display the available and issued book count

## Learning Outcomes

While building this project, I practiced writing C functions, organizing records with structures and processing menu-based input. I also understood how an array can manage records and how linear search and in-place deletion work.

## Author

- **Revanth**
- B.Tech Computer Science Engineering Student

Add your GitHub profile, LinkedIn profile and email when they are ready.

## Repository Description

`A console-based C library management system with add, search, issue, return and delete book operations.`

## GitHub Topics

Suggested topics:

```text
c
library-management-system
console-application
student-project
data-structures
beginner-project
btech-cse
```

## License

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.

