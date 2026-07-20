[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/AKaeQwHN)
[![Open in Visual Studio Code](https://classroom.github.com/assets/open-in-vscode-2e0aaae1b6195c2367325f4f02e2d04e9abb55f0b24a779b69b11b9e10269abc.svg)](https://classroom.github.com/online_ide?assignment_repo_id=23904487&assignment_repo_type=AssignmentRepo)
# Student Management System

## Overview

In this assignment, you are required to build a menu-driven Student Management System using the C programming language.

The purpose of this project is to help you practice and demonstrate your understanding of the things we have learnt through out our lab sessions.



## Project Requirements

Your program should manage student records. Each student record must contain:

- Name
- Admission Number
- Age
- Marks for 3 subjects
- Average Marks
- Grade


## Required Functionalities

Your program must include the following features:

### 1. Add Student

Allow the user to input student details. The program should:

- Store the student record
- Calculate the average marks automatically
- Determine the grade automatically

### 2. Display All Students

Display all student records in a clean and readable format.

Example output:

```text
Name: Alice
Admission Number: 1023
Age: 19
Average: 67.33
Grade: B
```

### 3. Search Student

Allow the user to search for a student using their admission number.

### 4. Update Student

Allow the user to:

- Update student marks
- Recalculate the average
- Recalculate the grade

### 5. Best Performing Student

Display the student with the highest average marks.



## Technical Requirements

Your program **must**:

- Use at least one `struct`
- Use an array of structs
- Use functions
- Use at least one pointer with a structure
- Use meaningful variable names
- Be menu-driven
- Compile successfully without errors or warnings



## Grade Calculation

Use the following grading system:

| Average Marks | Grade |
| ------------- | ----- |
| 70 – 100      | A     |
| 60 – 69       | B     |
| 50 – 59       | C     |
| 40 – 49       | D     |
| Below 40      | E     |



## File Structure

Your repository must contain:

```text
.
├── main.c
└── README.md
```


## Git Requirements

You are required to:

- Push your work to GitHub
- Make regular, incremental commits as you build each feature
- Use meaningful commit messages

Example commit messages:

```bash
git commit -m "Add student struct definition"
git commit -m "Implement add student functionality"
git commit -m "Add grade calculation logic"
git commit -m "Fix search function bug"
```


## Submission Rules

- Late submissions will not be accepted
- Your code must be your own work — copying from your colleagues is prohibited
- You must be able to explain your code, use comments where appropriate



## Bonus Features (Optional)

You may earn bonus points for implementing any of the following:

- File handling (save/load records from a file)
- Delete student functionality
- Sort students by average marks
- Improved menu and output formatting
- Input validation
- Nested structures


<!-- Edit the section below -->
## Student Submission Section

> **Instructions:** Fill in all sections below before submitting. Incomplete README sections may affect your marks.

---

## Student Information

**Full Name:**
Charles Ryan Kimani.

**Admission Number:**
S084-01-2371/2025.

**Class:**
Maths and Modelling

---

## Program Explanation

### Structures Used

I used the Student structure to store all details related to a student in one place. 
The structure contains:
- name       → stores the student’s name
- admissionNo → stores the admission number
- age        → stores the student’s age
- marks[3]   → stores marks for three subjects
- average    → stores the calculated average marks
- grade      → stores the student’s grade

Using a structure made it easier to organize and manage student records efficiently because all related data is grouped together.

---

### Functions Used

addStudent() 
- Adds a new student record into the system.
- Accepts user input for name, admission number, age, and marks.
- Calculates the average and grade automatically.

displayAllStudents()
- Displays all stored student records in a formatted table.

searchStudent()
- Searches for a student using the admission number.
- Displays the student details if found.

updateStudent()
- Updates the marks of an existing student.
- Recalculates the average and grade after updating marks.

displayBestStudent()
- Finds and displays the student with the highest average marks.

calculateGrade()
- Determines the student’s grade based on the average marks.
- Returns grades A, B, C, D, or E.

calculateAverage()
- Calculates the average marks from the three subjects.
- Uses a pointer to update the average value directly.

---

### Pointer Usage

I used pointers in several parts of the program to make data handling more efficient.

1. In calculateAverage()
- I used a pointer parameter (*avg) to directly update the average value from the function instead of returning it.

2. In addStudent()
- I used a pointer:
  Student *currentStudent = &students[studentCount];
- This pointer refers to the current student being added, making it easier to access and update structure members using the arrow operator (->).

3. In displayBestStudent()
- I used a pointer:
  Student *bestStudent = &students[0];
- This pointer helped track the student with the highest average marks while looping through the array.

---

### Challenges Faced

Describe any difficulties you encountered and how you resolved them.

```text
One of the main challenges I faced was setting up the C compiler and configuring GCC correctly. 
At first, the program could not compile because GCC was either not installed properly or its path was not added to the system environment variables.

I solved this by:
- Installing MinGW/GCC correctly.
- Adding the GCC bin directory to the system PATH.
- Restarting the terminal after configuration.

Another issue was understanding compilation commands and warnings. 
I learned how to compile the program using:

gcc -Wall -Wextra main.c -o student_management.exe

The warning flags helped me identify potential mistakes early and improve the quality of the code.

I also faced challenges handling user input, especially when mixing getchar(), fgets(), and scanf(). 
At times the program skipped input because of leftover newline characters in the input buffer. 
I fixed this by clearing the buffer before reading strings.

Through these challenges, I improved my understanding of:
- C compilation process.
- GCC setup and troubleshooting.
- Input handling in C.
- Structures and pointers.
- Modular programming using functions.
```

*Good luck — focus on understanding the logic, not just making the program run.*

---

## IMPLEMENTATION SUMMARY

### ✅ Completed Features

All required features have been implemented and tested:

1. **Add Student** - Accepts student details and automatically calculates average and grade
2. **Display All Students** - Shows all records in a formatted table
3. **Search Student** - Finds student by admission number
4. **Update Student** - Updates marks and recalculates average and grade
5. **Best Performing Student** - Displays student with highest average marks

### Code Structure

**Main Data Structure:**
```c
typedef struct {
    char name[50];              // Student name
    int admissionNo;            // Unique admission number  
    int age;                    // Student age
    float marks[3];             // Array of 3 subject marks
    float average;              // Calculated average
    char grade;                 // Calculated grade (A-E)
} Student;
```

**Global Components:**
- `Student students[100]` - Array of structs for up to 100 students
- `int studentCount` - Counter for total students stored

### Key Functions

| Function | Purpose | Pointer Usage |
|----------|---------|---------------|
| `calculateAverage(float *avg, float marks[])` | Computes average using pointer parameter | ✅ Pointer to avg |
| `calculateGrade(float avg)` | Returns grade based on average | - |
| `addStudent()` | Adds new student record | ✅ Uses pointer to current student |
| `displayAllStudents()` | Shows all records in table | - |
| `searchStudent()` | Finds student by ID | - |
| `updateStudent()` | Updates marks and recalculates | ✅ Array pointer to marks |
| `displayBestStudent()` | Shows highest average student | ✅ Pointer to track best student |

### Technical Requirements Met

- ✅ **Struct Definition** - `Student` struct defined with all required fields
- ✅ **Array of Structs** - `students[MAX_STUDENTS]` array for storage
- ✅ **Functions** - 7 functions for modular design
- ✅ **Pointers** - Used in `calculateAverage()`, `displayBestStudent()`, and array handling
- ✅ **Variable Names** - Meaningful names (studentCount, admissionNo, average, etc.)
- ✅ **Menu-Driven** - Switch statement for user choices
- ✅ **Compilation** - Compiles without errors/warnings with `-Wall -Wextra`

### Compilation Instructions

**Windows (MinGW/GCC):**
```bash
gcc -Wall -Wextra main.c -o student_management.exe
./student_management.exe
```

**Windows (MSVC):**
```bash
cl main.c
main.exe
```

**Linux/Mac:**
```bash
gcc -Wall -Wextra main.c -o student_management
./student_management
```

### Usage Example

1. Run the program
2. Select option 1 to add students
3. Enter student details when prompted
4. View all students with option 2
5. Search specific students with option 3
6. Update marks with option 4
7. View top performer with option 5
8. Exit with option 6

### Program Features

- **Error Handling**: Displays appropriate messages for edge cases
- **Input Validation**: Checks database capacity before adding
- **Automatic Calculations**: Average and grade calculated automatically
- **Formatted Output**: Table format for displaying all students
- **Modular Code**: Each feature in separate function
- **Comments**: Comprehensive documentation throughout code

---

**Status:** ✅ **COMPLETE AND READY FOR SUBMISSION**



// To Compile & Run
// On Windows with GCC/MinGW: gcc -Wall -Wextra main.c -o student_management.exe
// ./student_management.exe

// On Linux/Mac:

// Next Steps - Git Commits
// Make incremental commits to document your work:

// The code is production-ready and compiles without errors or warnings! 🎉

git add main.c README.md
git commit -m "Initial implementation of Student Management System"
git push origin main#   s t u d e n t - m a n a g e m e n t - s y s t e m  
 #   s t u d e n t - m a n a g e m e n t _ g r a d i n g s y s t e m  
 