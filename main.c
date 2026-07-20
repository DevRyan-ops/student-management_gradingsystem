#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STUDENTS 100

// Structure definition for Student record
typedef struct
{
    char name[50];
    int admissionNo;
    int age;
    float marks[3];
    float average;
    char grade;
} Student;

// Global array to store student records
Student students[MAX_STUDENTS];
int studentCount = 0; // Counter for total students

// Function declarations
void addStudent();
void displayAllStudents();
void searchStudent();
void updateStudent();
void displayBestStudent();
char calculateGrade(float avg);
void calculateAverage(float *avg, float marks[]);

/**
 * Calculate average marks from 3 subjects
 * Uses pointer to update average
 */
void calculateAverage(float *avg, float marks[])
{
    *avg = (marks[0] + marks[1] + marks[2]) / 3.0;
}

/**
 * Determine grade based on average marks
 * Grade system: A(70-100), B(60-69), C(50-59), D(40-49), E(<40)
 */
char calculateGrade(float avg)
{
    if (avg >= 70)
        return 'A';
    else if (avg >= 60)
        return 'B';
    else if (avg >= 50)
        return 'C';
    else if (avg >= 40)
        return 'D';
    else
        return 'E';
}

/*Add a new student record to the system*/
void addStudent()
{
    if (studentCount >= MAX_STUDENTS)
    {
        printf("\nError: Cannot add more students. Database is full!\n");
        return;
    }

    // Pointer to current student being added
    Student *currentStudent = &students[studentCount];

    printf("\n===== ADD STUDENT =====\n");
    printf("Enter Student Name: ");
    getchar(); // Clear newline from previous input
    fgets(currentStudent->name, sizeof(currentStudent->name), stdin);
    currentStudent->name[strcspn(currentStudent->name, "\n")] = '\0'; // Remove newline

    printf("Enter Admission Number: ");
    scanf("%d", &currentStudent->admissionNo);

    printf("Enter Age: ");
    scanf("%d", &currentStudent->age);

    printf("Enter Marks for Subject 1: ");
    scanf("%f", &currentStudent->marks[0]);

    printf("Enter Marks for Subject 2: ");
    scanf("%f", &currentStudent->marks[1]);

    printf("Enter Marks for Subject 3: ");
    scanf("%f", &currentStudent->marks[2]);

    // Calculate average and grade automatically
    calculateAverage(&currentStudent->average, currentStudent->marks);
    currentStudent->grade = calculateGrade(currentStudent->average);

    studentCount++;
    printf("\nStudent added successfully!\n");
}

/*Display all student records in a formatted table*/
void displayAllStudents()
{
    if (studentCount == 0)
    {
        printf("\nNo students in the system!\n");
        return;
    }

    printf("\n===== ALL STUDENTS =====\n");
    printf("%-30s %-15s %-5s %-10s %-10s\n", "Name", "Admission No", "Age", "Average", "Grade");
    printf("%-30s %-15s %-5s %-10s %-10s\n", "----", "-------------", "---", "-------", "-----");

    for (int i = 0; i < studentCount; i++)
    {
        printf("%-30s %-15d %-5d %-10.2f %-10c\n",
               students[i].name,
               students[i].admissionNo,
               students[i].age,
               students[i].average,
               students[i].grade);
    }
}

/*Search for a student by admission number*/
void searchStudent()
{
    if (studentCount == 0)
    {
        printf("\nNo students in the system!\n");
        return;
    }

    printf("\n===== SEARCH STUDENT =====\n");
    int admissionNo;
    printf("Enter Admission Number to search: ");
    scanf("%d", &admissionNo);

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].admissionNo == admissionNo)
        {
            printf("\nStudent Found!\n");
            printf("Name: %s\n", students[i].name);
            printf("Admission Number: %d\n", students[i].admissionNo);
            printf("Age: %d\n", students[i].age);
            printf("Marks - Subject 1: %.2f, Subject 2: %.2f, Subject 3: %.2f\n",
                   students[i].marks[0], students[i].marks[1], students[i].marks[2]);
            printf("Average: %.2f\n", students[i].average);
            printf("Grade: %c\n", students[i].grade);
            return;
        }
    }

    printf("\nStudent with Admission Number %d not found!\n", admissionNo);
}

/*Update student marks and recalculate average and grade*/
void updateStudent()
{
    if (studentCount == 0)
    {
        printf("\nNo students in the system!\n");
        return;
    }

    printf("\n===== UPDATE STUDENT =====\n");
    int admissionNo;
    printf("Enter Admission Number of student to update: ");
    scanf("%d", &admissionNo);

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].admissionNo == admissionNo)
        {
            printf("\nUpdating marks for: %s\n", students[i].name);
            printf("Enter new Marks for Subject 1: ");
            scanf("%f", &students[i].marks[0]);

            printf("Enter new Marks for Subject 2: ");
            scanf("%f", &students[i].marks[1]);

            printf("Enter new Marks for Subject 3: ");
            scanf("%f", &students[i].marks[2]);

            // Recalculate average and grade
            calculateAverage(&students[i].average, students[i].marks);
            students[i].grade = calculateGrade(students[i].average);

            printf("\nStudent updated successfully!\n");
            printf("New Average: %.2f\n", students[i].average);
            printf("New Grade: %c\n", students[i].grade);
            return;
        }
    }

    printf("\nStudent with Admission Number %d not found!\n", admissionNo);
}

/*Display the student with the highest average marks*/
void displayBestStudent()
{
    if (studentCount == 0)
    {
        printf("\nNo students in the system!\n");
        return;
    }

    printf("\n===== BEST PERFORMING STUDENT =====\n");

    // Use pointer to track best student
    Student *bestStudent = &students[0];
    int bestIndex = 0;

    for (int i = 1; i < studentCount; i++)
    {
        if (students[i].average > bestStudent->average)
        {
            bestStudent = &students[i];
            bestIndex = i;
        }
    }

    printf("Name: %s\n", bestStudent->name);
    printf("Admission Number: %d\n", bestStudent->admissionNo);
    printf("Age: %d\n", bestStudent->age);
    printf("Marks - Subject 1: %.2f, Subject 2: %.2f, Subject 3: %.2f\n",
           bestStudent->marks[0], bestStudent->marks[1], bestStudent->marks[2]);
    printf("Average: %.2f\n", bestStudent->average);
    printf("Grade: %c\n", bestStudent->grade);
}

/*Main function with menu-driven interface*/
int main()
{
    int choice;

    do
    {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Best Performing Student\n");
        printf("6. Exit\n");
        printf("=====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addStudent();
            break;
        case 2:
            displayAllStudents();
            break;
        case 3:
            searchStudent();
            break;
        case 4:
            updateStudent();
            break;
        case 5:
            displayBestStudent();
            break;
        case 6:
            printf("\nThank you for using Student Management System!\n");
            break;
        default:
            printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}



