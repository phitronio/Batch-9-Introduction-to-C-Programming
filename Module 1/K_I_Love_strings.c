#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        char s[105],t[105];
        scanf("%s %s",s,t);
        int len1 = strlen(s);
        int len2 = strlen(t);
        int j;
        for(j=0;j<len1 && j<len2;j++)
        {
            printf("%c%c",s[j],t[j]);
        }
        while(j<len1)
        {
            printf("%c",s[j]);
            j++;
        }
        while(j<len2)
        {
            printf("%c",t[j]);
            j++;
        }
        printf("\n");
    }
    return 0;
}