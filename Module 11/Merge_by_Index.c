#include<stdio.h>
int main()
{
    char s[1005], t[1005];
    scanf("%s %s",s,t);
    int start,end;
    scanf("%d %d", &start, &end);
    int len = strlen(s);
    for(int i=start;i<=end;i++)
    {
        s[len] = t[i];
        len++;
    }
    s[len] = '\0';
    printf("%s",s);
    return 0;
}