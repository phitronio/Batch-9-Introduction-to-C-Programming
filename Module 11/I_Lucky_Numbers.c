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
    int a=INT_MAX;

    for(int i=0;i<n;i++)
    {
        if(bk[i]<a)
        {
            printf("%d %d ", bk[i],i);
        }
    }
    return 0;
}