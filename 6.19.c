#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 36000

int main(void)
{
    int frequency[13] = {0};
    int die1, die2, sum;
    int i, combinations;
    double expected;

    srand((unsigned int)time(NULL));

    /* 投擲兩顆骰子，累計各點數總和的出現次數 */
    for (i = 0; i < ROLLS; i++)
    {
        die1 = rand() % 6 + 1;
        die2 = rand() % 6 + 1;

        sum = die1 + die2;
        frequency[sum]++;
    }

    printf(" Sum    Frequency    Expected\n");

    for (sum = 2; sum <= 12; sum++)
    {
        /* 計算產生此總和的組合數 */
        if (sum <= 7)
        {
            combinations = sum - 1;
        }
        else
        {
            combinations = 13 - sum;
        }

        expected = ROLLS * (combinations / 36.0);

        printf("%4d %12d %11.0f\n",
               sum, frequency[sum], expected);
    }

    printf("\nTotal rolls: %d\n", ROLLS);

    printf("Sum 7 appeared %d times (%.2f%%).\n",
           frequency[7],
           100.0 * frequency[7] / ROLLS);

    printf("Expected for sum 7: %.0f times (about 16.67%%).\n",
           ROLLS / 6.0);

    return 0;
}