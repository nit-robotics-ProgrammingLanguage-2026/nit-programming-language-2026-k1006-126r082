
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(void)
{
    int count;

    if (scanf("%d", &count) != 1)
    {
        return 0;
    }

    if (count <= 0)
    {
        printf("Invalid");
        return 0;
    }

    if ((size_t)count > SIZE_MAX / sizeof(int))
    {
        printf("NULL");
        return 0;
    }

    int *numbers = malloc((size_t)count * sizeof(int));

    if (numbers == NULL)
    {
        printf("NULL");
        return 0;
    }

    for (int index = 0; index < count; index++)
    {
        if (scanf("%d", &numbers[index]) != 1)
        {
            free(numbers);
            return 0;
        }
    }

    int minimum = numbers[0];
    int maximum = numbers[0];
    double total = 0.0;

    for (int index = 0; index < count; index++)
    {
        int current = numbers[index];

        if (current < minimum)
        {
            minimum = current;
        }

        if (current > maximum)
        {
            maximum = current;
        }

        total += current;
    }

    printf("min=%d max=%d avg=%.2f",
           minimum, maximum, total / count);

    free(numbers);
    return 0;
}
