#include <stdio.h>

int binarySearch(const int array[], int start, int end, int key);

int main(void)
{
    int array[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int size = (int)(sizeof(array) / sizeof(array[0]));
    int key;
    int result;
    int i;

    printf("Array: ");

    for (i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    printf("\nEnter the search key: ");

    if (scanf("%d", &key) != 1)
    {
        return 1;
    }

    result = binarySearch(array, 0, size - 1, key);

    if (result == -1)
    {
        printf("%d was not found.\n", key);
    }
    else
    {
        printf("%d was found at index %d.\n", key, result);
    }

    return 0;
}

int binarySearch(const int array[], int start, int end, int key)
{
    int middle;
    if (start > end)
    {
        return -1;
    }

    middle = start + (end - start) / 2;

    if (array[middle] == key)
    {
        return middle;
    }

    if (key < array[middle])
    {
        return binarySearch(array, start, middle - 1, key);
    }
    return binarySearch(array, middle + 1, end, key);
}