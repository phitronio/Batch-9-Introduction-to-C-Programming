#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a,b;
    for(int i=1;i<=n;i++)
    {
        int sum = 0;
        scanf("%d %d",&a,&b);
        if(a<b)
        {
            for(int j=a+1;j<b;j++ )
            {
                if(j%2==1)
                {
                    sum += j;
                }
            }
        }
        else
        {
            for(int j=b+1;j<a;j++ )
            {
                if(j%2==1)
                {
                    sum += j;
                }
            }
        }
        printf("%d\n",sum);
    }
    return 0;
}