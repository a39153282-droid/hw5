#include <stdio.h>

#define MAX_SIZE 100

int recursiveMaximum(const int array[], int size);

int main(void)
{
    int array[MAX_SIZE];
    int size;
    int i;
    int maximum;

    printf("Enter the number of elements (1-%d): ", MAX_SIZE);

    if (scanf("%d", &size) != 1)
    {
        return 1;
    }

    if (size < 1 || size > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", size);

    for (i = 0; i < size; i++)
    {
        if (scanf("%d", &array[i]) != 1)
        {
            return 1;
        }
    }

    maximum = recursiveMaximum(array, size);

    printf("Maximum is: %d\n", maximum);

    return 0;
}

int recursiveMaximum(const int array[], int size)
{
    int previousMax;

    if (size == 1)
    {
        return array[0];
    }

    previousMax = recursiveMaximum(array, size - 1);

    if (array[size - 1] > previousMax)
    {
        return array[size - 1];
    }

    return previousMax;
}