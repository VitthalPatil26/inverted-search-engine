<<<<<<< HEAD
# Inverted Search Engine Using C

## 📌 Project Overview

The **Inverted Search Engine** is a file-searching application developed using C programming. It uses an inverted indexing technique to efficiently search for a specific word across multiple text files.

Unlike traditional forward searching, where files are scanned to find a particular word, an inverted search maintains an index of words along with the filenames in which they appear and their respective occurrence counts.

This project is implemented using **Hash Tables and Linked Lists** to organize and manage the search database efficiently.

## 🎯 Objectives

- Understand and implement the inverted indexing technique.
- Apply data structures to solve real-world searching problems.
- Efficiently manage words and their occurrences across multiple files.
- Implement file handling and dynamic memory allocation in C.
- Develop a menu-driven application with database operations.

## ✨ Features

The project provides the following operations:

1. **Create Database**
   - Reads multiple text files.
   - Extracts words from the files.
   - Creates an inverted index using a hash table and linked lists.
   - Maintains word occurrence counts and corresponding filenames.

2. **Display Database**
   - Displays the complete inverted index.
   - Shows words, file counts, filenames, and word occurrence counts.

3. **Search Database**
   - Searches for a specific word in the database.
   - Displays the filenames containing the searched word.
   - Shows the number of occurrences in each file.

4. **Save Database**
   - Saves the created database into a backup file.
   - Stores the indexed information in a structured format.

5. **Update Database**
   - Updates the existing database using a backup file.
   - Restores previously saved index information.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C Programming | Core implementation |
| Hash Table | Organizing indexed words |
| Linked Lists | Managing words and file information |
| File Handling | Reading input files and saving database |
| Dynamic Memory Allocation | Allocating memory for nodes |
| Command-Line Arguments | Passing input filenames |

## 🧠 Data Structures

The project uses three main linked-list structures:

### 1. Main Node (M_node)
Stores the indexed word, its index, the number of files containing the word, and a pointer to the sub-node list.

### 2. Sub Node (S_node)
Stores the filename, occurrence count, and pointer to the next sub-node.

### 3. File Node (F_node)
Maintains the list of input filenames used for database creation.

### Database Structure

```text
                HASH TABLE
                    |
       +------------+------------+
       |            |            |
     Index 0      Index 1      Index 2
       |            |            |
    Main Node    Main Node    Main Node
       |            |            |
    Sub Node     Sub Node     Sub Node
       |            |            |
    Filename     Filename     Filename
    Word Count   Word Count   Word Count
```

## ⚙️ Project Compilation

Clone the repository:

```bash
git clone <your-repository-url>
```

Navigate to the project directory:

```bash
cd Inverted_Search
```

Compile the source files:

```bash
gcc -Wall -Wextra -g *.c -o inverted_search
```

## ▶️ Execution

Run the executable by passing multiple text files through command-line arguments.

```bash
./inverted_search f1.txt f2.txt f3.txt
```

The application validates the input files and provides a menu to perform database operations.

## 📂 Project Operations

```text
========== INVERTED SEARCH ==========

1. Create Database
2. Display Database
3. Search Database
4. Save Database
5. Update Database
6. Exit

Enter your choice:
```

## 📚 Concepts Learned

Through this project, I gained practical experience in:

- Implementation of Hash Tables.
- Singly Linked Lists and linked-list manipulation.
- Structures and pointers in C.
- Dynamic memory allocation.
- File handling operations.
- Database creation and searching techniques.
- Command-line argument handling.
- Modular programming and debugging.

## 🚀 Future Enhancements

- Improve searching performance for large datasets.
- Support case-insensitive searching.
- Extend support for additional file formats.
- Implement advanced search operations.

## 👨‍💻 Author

**Vitthal Patil**

Electronics and Instrumentation Engineering

**Areas of Interest:** Embedded Systems, C Programming, Data Structures and Problem Solving.
=======
# inverted-search-engine
A C-based Inverted Search Engine using Hash Tables and Linked Lists to efficiently search and index words across multiple text files.
>>>>>>> 702350b4e3dff3189c7c7a58c683b2543760e317
