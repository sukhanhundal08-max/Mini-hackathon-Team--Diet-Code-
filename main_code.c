#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    int attendance[20];
};

void markAttendance(struct student s[], int n, int classNo)
{
    char ch;

    printf("\nMark attendance for class %d\n", classNo);

    for(int i = 0; i < n; i++)
    {
        printf("%d  %s (P/A): ", s[i].roll, s[i].name);
        scanf(" %c", &ch);

        while(ch != 'P' && ch != 'p' && ch != 'A' && ch != 'a')
        {
            printf("Invalid input. Enter P or A: ");
            scanf(" %c", &ch);
        }

        if(ch == 'P' || ch == 'p')
            s[i].attendance[classNo - 1] = 1;
        else
            s[i].attendance[classNo - 1] = 0;
    }

    printf("\nAttendance saved.\n");
}


void showReport(struct student s[], int n, int totalClasses)
{
    if(totalClasses == 0)
    {
        printf("\nNo attendance recorded yet.\n");
        return;
    }

    printf("\n------ Attendance Report ------\n");
    printf("Roll\tName\t\tPresent\tPercentage\n");

    for(int i = 0; i < n; i++)
    {
        int present = 0;

        for(int j = 0; j < totalClasses; j++)
        {
            if(s[i].attendance[j] == 1)
                present++;
        }

        float percentage = (present * 100.0) / totalClasses;

        printf("%d\t%-15s\t%d/%d\t%.2f%%\n",
               s[i].roll, s[i].name, present,
               totalClasses, percentage);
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
            present += s[i].attendance[j];

        float percentage = (present * 100.0) / totalClasses;

        if(percentage < 75)
        {
            printf("%d  %s  -  %.2f%%\n",
                   s[i].roll, s[i].name, percentage);

            found = 1;
        }
    }

    if(found == 0)
        printf("No student is below 75%% attendance.\n");
}


void searchStudent(struct student s[], int n, int totalClasses)
{
    int roll;
    int found = 0;

    printf("\nEnter roll number to search: ");
    scanf("%d", &roll);

    for(int i = 0; i < n; i++)
    {
        if(s[i].roll == roll)
        {
            found = 1;

            printf("\nName: %s\n", s[i].name);
            printf("Roll No: %d\n", s[i].roll);

            if(totalClasses == 0)
            {
                printf("No attendance recorded yet.\n");
                return;
            }

            int present = 0;

            for(int j = 0; j < totalClasses; j++)
                present += s[i].attendance[j];

            float percentage = (present * 100.0) / totalClasses;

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
        printf("Student not found.\n");
}


int main()
{
    struct student s[30];

    int n, choice;
    int totalClasses = 0;

    printf("===== Student Attendance Analyzer =====\n");

    do
    {
        printf("Enter number of students (minimum 10): ");
        scanf("%d", &n);

        if(n < 10 || n > 30)
            printf("Please enter between 10 and 30 students.\n");

    } while(n < 10 || n > 30);


    printf("\nEnter student details\n");

    for(int i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        for(int j = 0; j < 20; j++)
            s[i].attendance[j] = 0;
    }


    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Mark attendance\n");
        printf("2. Show attendance report\n");
        printf("3. Show students below 75%%\n");
        printf("4. Search student\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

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
                    printf("Maximum number of classes reached.\n");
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
                printf("\nProgram ended.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 5);

    return 0;
}