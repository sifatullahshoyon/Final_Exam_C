#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int total_lines = n + 5 - (n - 1) / 2;
    int star = 1;
    int space = total_lines - 1;

    for (int i = 0; i < total_lines; i++)
    {
        // printing space
        for (int k = 1; k <= space; k++)
        {
            printf(" ");
        }
        // printing star
        for (int j = 1; j <= star; j++)
        {
            printf("*");
        }
        printf("\n");
        star += 2;
        space--;
    }

    int last_line_star = 1 + (n - 1);

    for (int i = 0; i < 5; i++)
    {
        // printing space
        for (int k = 1; k <= 5; k++)
        {
            printf(" ");
        }
        // printing star
        for (int j = 0; j < last_line_star; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}