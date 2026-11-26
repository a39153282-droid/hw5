#include <stdio.h>
#include <string.h>

void stringReverse(const char string[]);

int main(void)
{
    char string[200];

    printf("Enter a string: ");

    if (fgets(string, sizeof(string), stdin) == NULL)
    {
        return 1;
    }

    string[strcspn(string, "\r\n")] = '\0';

    printf("Reversed string: ");
    stringReverse(string);
    printf("\n");

    return 0;
}

void stringReverse(const char string[])
{
    if (string[0] == '\0')
    {
        return;
    }

    stringReverse(string + 1);

    putchar(string[0]);
}