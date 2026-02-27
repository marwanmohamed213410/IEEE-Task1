#include <stdio.h>

void shape(int num_of_sym, char sym);

int main(void)
{
    shape(5, '*');

    return (0);
}

void shape(int num_of_sym, char sym)
{
    for(int i = 0; i < num_of_sym; i++)
    {
        for (int j = 0; j < i+1; j++)
        {
            printf("%c ", sym);
        }
        printf("\n");
    }
}
