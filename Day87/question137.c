//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/
#include <stdio.h>

enum roles {
    ADMIN = 1,
    USER,
    GUEST
};

int main()
{
    int  choice;

    printf("1. ADMIN\n2. USER\n3. GUEST\n");

    printf("Enter choice: ");
    scanf("%d", &choice);


    switch (choice)
    {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;

        case USER:
            printf("Welcome User!\n");
            break;

        case GUEST:
            printf("Welcome Guest!\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}