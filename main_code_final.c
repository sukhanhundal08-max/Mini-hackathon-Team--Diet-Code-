
/*AAKANSHA'S PART*/
#include <stdio.h>
#include <string.h>

struct student
{
    int roll;
    char name[30];
    int attendance[20]; 
};

int getInteger()
{
    int num;
    char extra;

    while(1)
    {
        if(scanf("%d%c", &num, &extra) == 2 && extra == '\n')
        {
            return num;
        }

        printf("Invalid input. Enter a whole number only: ");

        while(getchar() != '\n');
    }
}

int rollExists(struct student s[], int count, int roll)
{
    for(int i = 0; i < count; i++)
    {
        if(s[i].roll == roll)
            return 1;
    }

    return 0;
}

void markAttendance(struct student s[], int n, int classNo)
{
    char ch;
    char extra;

    printf("\nMark attendance for class %d\n", classNo);
    printf("Enter P for Present and A for Absent\n\n");

    for(int i = 0; i < n; i++)
    {
        while(1)
        {
            printf("%d  %s (P/A): ", s[i].roll, s[i].name);

            if(scanf(" %c%c", &ch, &extra) == 2 &&
               extra == '\n' &&
               (ch == 'P' || ch == 'p' ||
                ch == 'A' || ch == 'a'))
            {
                break;
            }

            printf("Invalid input. Enter only P or A.\n");

            if(extra != '\n')
            {
                while(getchar() != '\n');
            }
        }

        if(ch == 'P' || ch == 'p')
            s[i].attendance[classNo - 1] = 1;
        else
            s[i].attendance[classNo - 1] = 0;
    }

    printf("\nAttendance saved successfully.\n");
}
/*SUKHAN'S PART*/
void showReport(struct student s[], int n, int totalClasses)
{
    if(totalClasses == 0)
    {
        printf("\nNo attendance recorded yet.\n");
        return;
    }

    printf("ATTENDANCE REPORT\n");
    

    printf("%-10s %-20s %-10s %-12s\n",
           "Roll No", "Name", "Present", "Percentage");

    
    for(int i = 0; i < n; i++)
    {
        int present = 0;

        for(int j = 0; j < totalClasses; j++)
        {
            if(s[i].attendance[j] == 1)
                present++;
        }

        float percentage = (present * 100.0) / totalClasses;

        printf("%-10d %-20s %d/%-8d %.2f%%\n",
               s[i].roll,
               s[i].name,
               present,
               totalClasses,
               percentage);
    }

}

void showLowAttendance(struct student s[], int n, int totalClasses)
{
    if(totalClasses == 0)
    {
        printf("\nNo attendance recorded yet.\n");
        return;
    }

    int found = 0;

    printf("\nStudents having attendance below 75%%:\n");

    for(int i = 0; i < n; i++)
    {
        int present = 0;

        for(int j = 0; j < totalClasses; j++)
        {
            present += s[i].attendance[j];
        }

        float percentage = (present * 100.0) / totalClasses;

        if(percentage < 75)
        {
            printf("%d  %-20s %.2f%%\n",
                   s[i].roll,
                   s[i].name,
                   percentage);

            found = 1;
        }
    }

    if(found == 0)
    {
        printf("No student is below 75%% attendance.\n");
    }
}
/*ANSHUL'S PART*/
void searchStudent(struct student s[], int n, int totalClasses)
{
    int roll;
    int found = 0;

    printf("\nEnter roll number to search: ");
    roll = getInteger();

    for(int i = 0; i < n; i++)
    {
        if(s[i].roll == roll)
        {
            found = 1;

            printf("\n----- Student Details -----\n");
            printf("Name: %s\n", s[i].name);
            printf("Roll No: %d\n", s[i].roll);

            if(totalClasses == 0)
            {
                printf("Attendance: No attendance recorded yet.\n");
                return;
            }

            int present = 0;

            for(int j = 0; j < totalClasses; j++)
            {
                present += s[i].attendance[j];
            }

            float percentage =
                (present * 100.0) / totalClasses;

            printf("Classes attended: %d out of %d\n",
                   present, totalClasses);

            printf("Attendance: %.2f%%\n", percentage);

            if(percentage < 75)
                printf("Status: Low attendance\n");
            else
                printf("Status: Attendance is sufficient\n");

            break;
        }
    }

    if(found == 0)
    {
        printf("Student not found.\n");
    }
}
int main()
{
    struct student s[30];

    int n;
    int choice;
    int totalClasses = 0;
    printf("STUDENT ATTENDANCE ANALYZER\n");
 
    while(1)
    {
        printf("\nEnter number of students (10-30): ");

        n = getInteger();

        if(n >= 10 && n <= 30)
        {
            break;
        }

        printf("Number of students must be between 10 and 30.\n");
    }

    printf("\n===== ENTER STUDENT DETAILS =====\n");

    for(int i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);

        while(1)
        {
            printf("Roll number: ");

            s[i].roll = getInteger();

            if(s[i].roll <= 0)
            {
                printf("Roll number must be a positive number.\n");
            }
            else if(rollExists(s, i, s[i].roll))
            {
                printf("This roll number already exists. Enter another roll number.\n");
            }
            else
            {
                break;
            }
        }
        while(1)
        {
            printf("Name: ");

            fgets(s[i].name, sizeof(s[i].name), stdin);

            s[i].name[strcspn(s[i].name, "\n")] = '\0';

            if(strlen(s[i].name) == 0)
            {
                printf("Name cannot be empty.\n");
            }
            else
            {
                break;
            }
        }
        for(int j = 0; j < 20; j++)
        {
            s[i].attendance[j] = 0;
        }
    }
    /*FINAL PART*/
    do
    {
        printf("MAIN MENU\n");
        printf("1. Mark attendance\n");
        printf("2. Show attendance report\n");
        printf("3. Show students below 75%%\n");
        printf("4. Search student\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        choice = getInteger();
        switch(choice)
        {
            case 1:

                if(totalClasses < 20)
                {
                    totalClasses++;
                    markAttendance(s, n, totalClasses);
                }
                else
                {
                    printf("\nMaximum number of 20 classes reached.\n");
                }
                break;
            case 2:
                showReport(s, n, totalClasses);
                break;
            case 3:
                showLowAttendance(s, n, totalClasses);
                break;


            case 4:

                searchStudent(s, n, totalClasses);

                break;


            case 5:

                printf("\nProgram ended successfully.\n");

                break;


            default:

                printf("\nInvalid menu choice. Enter a number from 1 to 5.\n");
        }

    } while(choice != 5);


    return 0;
}