#include <stdio.h>
#include <string.h>

int main(void)
{
    int marks[50][3];
    int total[50];
    int n, i, j, choice;
    int highest, lowest, search, found;
    float average[50];
    char name[50][30];
    char grade[50];
    char result[50][10];

    printf("   STUDENT MARK ANALYSIS SYSTEM\n");
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 50)
    {
        printf("Invalid number of students!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);
        printf("Enter student name: ");
        if (scanf("%29s", name[i]) != 1) return 1;

        total[i] = 0;
        printf("Enter Tamil mark: ");
        if (scanf("%d", &marks[i][0]) != 1) return 1;
        printf("Enter English mark: ");
        if (scanf("%d", &marks[i][1]) != 1) return 1;
        printf("Enter Maths mark: ");
        if (scanf("%d", &marks[i][2]) != 1) return 1;

        for (j = 0; j < 3; j++) total[i] += marks[i][j];
        average[i] = total[i] / 3.0f;

        if (average[i] >= 90) grade[i] = 'A';
        else if (average[i] >= 80) grade[i] = 'B';
        else if (average[i] >= 70) grade[i] = 'C';
        else if (average[i] >= 60) grade[i] = 'D';
        else if (average[i] >= 50) grade[i] = 'E';
        else grade[i] = 'F';

        if (marks[i][0] >= 35 && marks[i][1] >= 35 && marks[i][2] >= 35)
            strcpy(result[i], "PASS");
        else
            strcpy(result[i], "FAIL");
    }

    highest = lowest = 0;
    for (i = 1; i < n; i++)
    {
        if (total[i] > total[highest]) highest = i;
        if (total[i] < total[lowest]) lowest = i;
    }

    do
    {
        printf("\n             MAIN MENU\n");
        printf("1. Display All Students\n");
        printf("2. Display Mark Analysis\n");
        printf("3. Find Highest Mark\n");
        printf("4. Find Lowest Mark\n");
        printf("5. Search Student\n");
        printf("6. Exit\n");
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice)
        {
            case 1:
                printf("\nSTUDENT DETAILS\n\nRoll No\tName\tTamil\tEnglish\tMaths\n");
                for (i = 0; i < n; i++)
                    printf("%d\t%s\t%d\t%d\t%d\n", i + 1, name[i], marks[i][0], marks[i][1], marks[i][2]);
                break;
            case 2:
                printf("\nSTUDENT MARK ANALYSIS\n\nRoll\tName\tTotal\tAverage\tGrade\tResult\n");
                for (i = 0; i < n; i++)
                    printf("%d\t%s\t%d\t%.2f\t%c\t%s\n", i + 1, name[i], total[i], average[i], grade[i], result[i]);
                break;
            case 3:
                printf("\nHIGHEST MARK DETAILS\nStudent Name: %s\nTotal Marks: %d\nAverage: %.2f\n", name[highest], total[highest], average[highest]);
                break;
            case 4:
                printf("\nLOWEST MARK DETAILS\nStudent Name: %s\nTotal Marks: %d\nAverage: %.2f\n", name[lowest], total[lowest], average[lowest]);
                break;
            case 5:
                printf("\nEnter roll number to search: ");
                if (scanf("%d", &search) != 1) return 1;
                found = 0;
                for (i = 0; i < n; i++)
                    if (search == i + 1)
                    {
                        printf("\nStudent Found!\nName: %s\nTamil: %d\nEnglish: %d\nMaths: %d\nTotal: %d\nAverage: %.2f\nGrade: %c\nResult: %s\n", name[i], marks[i][0], marks[i][1], marks[i][2], total[i], average[i], grade[i], result[i]);
                        found = 1;
                        break;
                    }
                if (!found) printf("Student not found!\n");
                break;
            case 6:
                printf("\nThank you for using the system!\n");
                break;
            default:
                printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
