//Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    int marks;
};

// Function returning a structure
struct Student findTopper(struct Student s[], int n)
{
    int highest = 0;

    for (int i = 1; i < n; i++)
    {
        if (s[i].marks > s[highest].marks)
        {
            highest = i;
        }
    }

    return s[highest];
}

int main()
{
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    struct Student s[n], topper;

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter student %d details:\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    topper = findTopper(s, n);

    printf("\nTop Student: %s | Roll: %d | Marks: %d\n",   topper.name, topper.roll_no, topper.marks);

    return 0;
}