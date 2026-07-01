#include<stdio.h>
#include<limits.h>

int main()
{
    int n;
    scanf("%d",&n);
    int bk[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&bk[i]);
    }
    int min=INT_MAX;
    int min_idx;
    for(int i=0;i<n;i++)
    {
        if(bk[i]<min)
        {
            min = bk[i];
            min_idx = i+1;
        }

    }
    printf("%d %d", min,min_idx);
    return 0;
}