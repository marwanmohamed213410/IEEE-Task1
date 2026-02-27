#include <stdio.h>

void rec(int n);

int main(void)
{
    rec(3);

    return (0);
}

void rec(int n)
{
    printf("%d\n", n);

    if(n > 1)
    {
        rec(n-1);
    }
    else if(n == 1)
    {
        printf("done");
    }
}