
#include<stdio.h>  // Header file for input and output functions

int main() {  // Main function: execution starts here

int n = 3;  // Number of students
float marks;  // Variable to store student marks

FILE *file = fopen("class_records.txt", "w");
// Opens the file in write mode. Creates the file if it does not exist.

if (file == NULL)  // Checks whether the file opened successfully
{
  printf("Error opening file for writing!\n");  // Displays error message
  return 1;  // Terminates the program if file opening fails
}

printf("--- Enter Details for %d Students ---\n", n);
// Displays the number of students whose details are to be entered

for (int i = 0; i < n; i++)  // Loop repeats 3 times for 3 students
{
printf("\nStudent %d:\n", i + 1);  // Displays student number

printf("Enter Roll Number: ");  // Asks for roll number
scanf("%d", &rollNo);  // Reads the student's roll number

printf("Enter Name: ");  // Asks for student name
scanf("%s", name);  // Reads the student's name

printf("Enter Marks: ");  // Asks for student marks
scanf("%f", &marks);  // Reads marks in float format

// Writes each student's record into the file on a new line
fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
}

fclose(file);  // Closes the file after writing all records

printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");
// Displays a success message after writing the records

// --- STEP 2: READ ALL RECORDS BACK FROM THE FILE ---

file = fopen("class_records.txt", "r");
// Reopens the file in read mode ("r")

if (file == NULL)  // Checks whether the file opened successfully
{
  printf("Error opening file for reading!\n");  // Displays error message
  return 1;  // Terminates the program if file opening fails
}

printf("--- Reading Records from class_records.txt ---\n");
// Displays a heading before showing the stored records

char buffer[150];  // Character array to temporarily store each line

// Reads the file line by line until the end of the file (EOF) is reached
while (fgets(buffer, sizeof(buffer), file) != NULL)
{
    printf("%s", buffer);  // Displays the contents of the current line
}

// Always close the file when finished
fclose(file);  // Closes the file after reading all records

return 0;  // Indicates successful program execution
}

