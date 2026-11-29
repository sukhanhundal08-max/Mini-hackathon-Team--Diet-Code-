# Student Attendance Analyzer

**Mini Hackathon – Programming in C**

### Team Details

**Team Name:** DIET CODE  
**Team Number:** B18-T11  
**Batch:** B18  

### Team Members

| Name | SAP ID |
|---|---|
| Aakansha Garg | 590033853 |
| Anshul Punia | 590034266 |
| Sukhanpreet Singh | 590033756 |

---

## Problem Statement

Managing attendance manually can become difficult when there are many students and multiple classes.

The **Student Attendance Analyzer** is a menu-driven C program that records student attendance as Present or Absent, calculates attendance percentages, generates an attendance report, and identifies students whose attendance is below 75%.

---

## Objectives

- Store details of at least 10 students.
- Record attendance for multiple classes.
- Mark students as Present (P) or Absent (A).
- Calculate individual attendance percentages.
- Identify students with attendance below 75%.
- Search for a student using their roll number.
- Handle invalid attendance inputs.

---

## Features

The program provides the following menu:

1. **Mark Attendance**
2. **Show Attendance Report**
3. **Show Students Below 75%**
4. **Search Student**
5. **Exit**

The program supports **10–30 students** and attendance for up to **20 classes**.

---

## C Concepts Used

### Structures
A structure is used to keep the roll number, name and attendance record of each student together.

```c
struct student
{
    int roll;
    char name[30];
    int attendance[20];
};
```

### Arrays
Arrays are used to store multiple students and their attendance for different classes.

### Functions
Different functions are used for different operations:

- `markAttendance()` – records P/A attendance.
- `showReport()` – calculates and displays attendance percentages.
- `showLowAttendance()` – finds students below 75%.
- `searchStudent()` – searches for a student using roll number.

### Loops
`for`, `while` and `do-while` loops are used to process students, attendance records and menu operations.

### Conditional Statements
`if-else` statements are used for input checking and attendance conditions.

### Switch Case
A `switch` statement controls the menu options.

---

## Algorithm

1. Start the program.
2. Enter the number of students.
3. Check that the number is between 10 and 30.
4. Enter the roll number and name of each student.
5. Display the main menu.
6. If **Mark Attendance** is selected:
   - Enter P or A for every student.
   - Store `1` for Present and `0` for Absent.
7. If **Attendance Report** is selected:
   - Count the number of classes attended.
   - Calculate attendance percentage.
   - Display the result for every student.
8. If **Below 75%** is selected:
   - Calculate each student's percentage.
   - Display students whose attendance is less than 75%.
9. If **Search Student** is selected:
   - Enter a roll number.
   - Search for the student.
   - Display their attendance details and status.
10. Repeat the menu until Exit is selected.
11. End the program.

---

## Attendance Calculation

Attendance percentage is calculated using:

**Attendance % = (Classes Attended × 100) / Total Classes**

For example:

If a student attends **3 out of 4 classes**:

**Attendance = (3 × 100) / 4 = 75%**

A student with attendance **below 75%** is displayed as having low attendance.

---

## How to Compile and Run

Using GCC:

```bash
gcc main_code.c -o attendance
```

Run the program:

### Windows

```bash
attendance.exe
```

### Linux/macOS

```bash
./attendance
```

---

## Sample Test Cases

| Test | Input / Situation | Expected Result |
|---|---|---|
| Normal attendance | P or A | Attendance saved |
| Lower boundary | 10 students | Program accepts input |
| Invalid student count | Less than 10 | Program asks again |
| Invalid attendance | X instead of P/A | Program asks for P or A again |
| No classes recorded | Open report before marking attendance | "No attendance recorded yet." |
| Low attendance | Percentage below 75% | Student appears in low-attendance list |
| Student search | Valid roll number | Student attendance details displayed |
| Invalid search | Unknown roll number | "Student not found." |

---

## Sample Output

```text
===== MENU =====
1. Mark attendance
2. Show attendance report
3. Show students below 75%
4. Search student
5. Exit

Enter choice: 2

------ Attendance Report ------
Roll    Name              Present    Percentage
101     Aakash            3/4        75.00%
102     Rahul             2/4        50.00%
103     Priya             4/4        100.00%
```

For students below 75%:

```text
Students having attendance below 75%:
102  Rahul  -  50.00%
```

---

## Project Structure

```text
Mini-hackathon-Team--Diet-Code-/
│
├── main_code.c
├── README.md
├── presentation.pptx
├── flowchart.png
│
└── screenshots/
    ├── main_menu.png
    ├── attendance_report.png
    └── below_75.png
```

---

## Team Contribution

### Aakansha Garg
- Helped in planning the program logic.
- Worked on test cases and documentation.

### Anshul Punia
- Tested different menu options and attendance inputs.
- Checked normal, invalid and boundary cases.

### Sukhanpreet Singh
- Worked on structures, functions and menu flow.
- Integrated the final code and GitHub files.

**All three team members contributed to the project and understand the complete program.**

---

## Future Scope

The program can be improved in the future by:

- Saving attendance permanently using file handling.
- Adding date-wise attendance.
- Adding subject-wise attendance.
- Allowing student records to be updated or deleted.
- Generating monthly attendance summaries.

---

## Conclusion

The **Student Attendance Analyzer** provides a simple way to record and analyze student attendance using C. It automatically calculates attendance percentages and identifies students below the required 75% attendance level.

Through this project, we applied important C programming concepts such as **structures, arrays, functions, loops, conditional statements and switch-case** to a practical problem.
