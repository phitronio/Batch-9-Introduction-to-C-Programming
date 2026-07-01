#include <stdio.h>

int main()
{
    int x;
    scanf("%d", &x);

    for (int i = 0; i < x; i++)
    {
        char arrray[1001];
        scanf("%s",arrray);
        int length = strlen(arrray);

        if (length <= 10)
        {
            printf("%s\n",arrray);
        }
        else if(length > 10)
        {
            printf("%c%d%c\n", arrray[0], length-2, arrray[length - 1]);
        }
    }

    return 0;
}