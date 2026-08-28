# 📚 Library Management System in C

A **console-based Library Management System (LMS)** developed using the **C programming language**. This project is designed to manage common library operations such as adding, updating, searching, issuing, and returning books.

The system also keeps track of issue dates, due dates, return dates, and calculates fines for books returned after the due date. Data can be stored in files so that library records can be maintained between program executions.

---

## 🚀 Features

### 📖 Book Management

* Add new books
* Update existing book details
* Delete/remove books
* Search for books
* View all books
* Track available book quantity

### 🔄 Issue & Return Management

* Issue books to users
* Check book availability before issuing
* record the issue date
* Generate the due date automatically
* Reduce available book quantity when a book is issued
* Return books
* record the return date
* Calculate late-return fines
* Increase available book quantity after return
* View currently issued books

### 💰 Fine Calculation

The system calculates fines for books returned after the due date.

**Default fine rule:**

```text
Fine = Number of Late Days × ₹2
```

For example:

```text
Late by 3 days
Fine = 3 × ₹2
     = ₹6
```

The fine calculation rule and issue/return workflow are defined in the project specification.

### 💾 File Storage

The system can save library information to files:

* Books file — stores book details
* Issued Books file — stores issue and return history

---

## 🖥️ Main Menu

The application provides the following menu:

```text
+----------------------------------------+
|        Library Management System       |
|----------------------------------------|
| 1. Add New Book                        |
| 2. Update Book Details                 |
| 3. Remove Book                         |
| 4. Search Book                         |
| 5. View All Books                      |
| 6. Issue Book                          |
| 7. Return Book                         |
| 8. List Issued Books                   |
| 9. Save                                |
| 10. Exit                               |
+----------------------------------------+
```

The menu and its operations follow the project specification.

---

## 🔍 Search Options

Books can be searched using:

* Book ID
* Book Name
* Author Name

```text
Search Book
------------
A. By Book ID
B. By Book Name
C. By Author Name
D. Back to Main Menu
```

Update and remove operations can also be performed using Book ID or Book Name.

---

## 📕 Book Structure

Each book record contains information such as:

| Field    | Description                |
| -------- | -------------------------- |
| Book ID  | Unique ID of the book      |
| Title    | Name of the book           |
| Author   | Name of the author         |
| Quantity | Number of available copies |

---

## 📋 Issue Record

When a book is issued, the system maintains an issue record containing:

| Field       | Description                       |
| ----------- | --------------------------------- |
| Issue ID    | Unique issue record ID            |
| Book ID     | ID of the issued book             |
| User ID     | ID of the borrower                |
| User Name   | Name of the borrower              |
| Issue Date  | Date on which the book was issued |
| Due Date    | Last date for returning the book  |
| Return Date | Actual return date                |
| Fine Amount | Fine for late return              |

---

## 🔄 Book Issue Process

When issuing a book:

```text
Select Book
     ↓
Select User
     ↓
Check Availability
     ↓
Record Book & User Details
     ↓
Generate Issue Date
     ↓
Generate Due Date
     ↓
Reduce Available Quantity
     ↓
Save Issue Record
```

The specified due period is normally **7 days from the issue date**.

---

## 🔁 Book Return Process

When returning a book:

```text
Enter Book ID + User ID
          ↓
Find Issue Record
          ↓
Record Return Date
          ↓
Compare Return Date
     with Due Date
          ↓
      Is it late?
       /      \
     Yes       No
      ↓         ↓
Calculate       No Fine
Fine
      \         /
       ↓       ↓
Update Book Quantity
          ↓
Mark as Returned
```

The system compares the return date with the due date and calculates a fine when the book is returned late.

---

## 🛠️ Technologies Used

* **Programming Language:** C
* **Application Type:** Console-based
* **Data Storage:** File handling
* **Data Structures:** Structures, arrays and/or linked lists
* **Date Handling:** Date-based issue, due and return tracking

The specification recommends using `struct` for Book and Issue records and arrays or linked lists for storage management.

---

## 📂 Suggested Project Structure

```text
Library-Management-System/
│
├── src/
│   ├── main.c
│   ├── book.c
│   ├── issue.c
│   ├── user.c
│   ├── file.c
│   └── date.c
│
├── include/
│   ├── book.h
│   ├── issue.h
│   ├── user.h
│   ├── file.h
│   └── date.h
│
├── data/
│   ├── books.dat
│   └── issued_books.dat
│
├── README.md
└── .gitignore
```

> Adjust the folder structure according to the actual files in your project.

---

## ▶️ How to Run

### 1. Clone the repository

```bash
git clone <your-repository-url>
```

### 2. Navigate to the project

```bash
cd Library-Management-System
```

### 3. Compile the program

For GCC:

```bash
gcc *.c -o library
```

### 4. Run

Linux/macOS:

```bash
./library
```

Windows:

```bash
library.exe
```

> If your project uses multiple source directories, modify the GCC command according to your actual project structure.

---

## 💡 Possible Future Improvements

The project can be extended with additional features such as:

* 🔐 Admin login with username and password
* 🔎 Partial and case-insensitive book search
* 📅 Improved automatic date handling
* 💰 Different fine rates for different types of books
* 📊 Reports for most-issued books
* 📋 Overdue books report
* 💵 Total fine collection report
* 👥 Separate user management
* 🗃️ Separate files for books, users and issue records
* ✅ Better input validation
* 🖥️ Improved user interface

These improvements are suggested in the original project specification.

---

## 🎯 Project Objectives

The main objectives of this project are:

* To understand **C programming** through a real-world application.
* To practice **structures and data management**.
* To implement **file handling** for persistent storage.
* To understand book issuing and returning workflows.
* To implement **date and fine calculations**.
* To build a practical **menu-driven console application**.

---

## 📌 Project Status

**Status:** 🚧 In Development / Academic Project

The system can be further improved by adding authentication, enhanced search, reports, stronger input validation, and improved file management.

---


⭐ If you find this project useful, consider giving the repository a **star**!

