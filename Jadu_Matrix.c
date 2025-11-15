#include <stdio.h>
#include <stdbool.h>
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
    bool is_jadu_matrix = true;
    if (r == c)
    {
        // squire matrix
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                // printf("%d", arr[i][j]);
                if (i == j || i + j == r - 1)
                {
                    // TODO inside
                    if (arr[i][j] != 1)
                    {
                        is_jadu_matrix = false;
                        printf("NO");
                        break;
                    }
                }
                else
                {
                    // outsite
                    if (arr[i][j] != 0)
                    {
                        is_jadu_matrix = false;
                        printf("NO");
                        break;
                    }
                }
            }
            if (!is_jadu_matrix){
                break;
            };
        }
        // flag variable
        if (is_jadu_matrix == true)
        {
            printf("YES");
        }
    }
    else
    {
        printf("NO");
    }

    return 0;
}