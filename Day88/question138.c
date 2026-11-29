//Q138: Print all enum names and integer values using a loop.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
RED=0
YELLOW=1
GREEN=2

*/
#include <stdio.h>

enum Colour {
    RED,
    YELLOW,
    GREEN
};

int main()
{
    char *names[] = {"RED", "YELLOW", "GREEN"}; //Store the names in an array

    for (int i = RED; i <= GREEN; i++)
    {
        printf("%s=%d\n", names[i], i);
    }

    return 0;
}