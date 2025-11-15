#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    int row = 0;

    for (int i = 0; i < r; i++)
    {
        row += 1;
        for (int j = 0; j < c; j++)
        {
            if (row != r)
            {
                break;
            }
            printf("%d ", arr[i][j]);
        }
    }

    printf("\n");

    for (int i = 0; i < r; i++)
    {
        printf("%d ", arr[i][c - 1]);
    }
    return 0;
}