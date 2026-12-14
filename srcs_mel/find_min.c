#include "push_swap.h"

int find_min(int* a, int size)
{
    int i;
    int j;

    if (!a || size <= 0)
        return (-1);
    j = 0;
    i = 1;
    while (i < size)
    {
        if (a[i] < a[j])
            j = i;
        i++;
    }
    return (i);
}
/*
int main ()
{
    int a[3] = {5, 1, 9};
    int p = find_min(a, 3);
    printf("menor numero em index... %d\n\n", p);
}
*/