//Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

/*
Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp1, *fp2;
    int ch;

    fp1 = fopen("input.txt", "r");

    if (fp1 == NULL)
    {
        printf("File not found");
        return 1;
    }

    fp2 = fopen("output.txt", "w");

    if (fp2 == NULL)
    {
        fclose(fp1);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(toupper(ch), fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File converted successfully");

    return 0;
}

/*
fgetc(fp1);         // Read character
toupper(ch);        // Convert to uppercase
fputc(ch, fp2);     // Write character
*/