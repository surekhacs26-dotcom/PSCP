#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int rollno;
    char name[50];
    float mark;
};

union Contact
{
    char phone[15];
    char email[50];
};

int main()
{
    struct Student s;
    union Contact c;
    FILE *fp;

    printf("Enter student roll number: ");
    scanf("%d", &s.rollno);

    printf("Enter student name: ");
    scanf("%s", s.name);

    printf("Enter student mark: ");
    scanf("%f", &s.mark);

    printf("Enter phone number: ");
    scanf("%s", c.phone);

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 0;
    }

    fprintf(fp, "%d %s %.2f %s\n",
            s.rollno, s.name, s.mark, c.phone);

    fprintf(fp, "Roll Number: %d\n", s.rollno);
    fprintf(fp, "Name: %s\n", s.name);
    fprintf(fp, "Mark: %.2f\n", s.mark);
    fprintf(fp, "Phone: %s\n", c.phone);

    fclose(fp);

    printf("Student details written to file successfully");

    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 0;
    }

    printf("\n----- STUDENT DETAILS -----\n");

    while (fscanf(fp, "%d %s %f %s",
                  &s.rollno, s.name, &s.mark, c.phone) != EOF)
    {
        printf("%d", s.rollno);
    }

    fclose(fp);

    return 0;
}
