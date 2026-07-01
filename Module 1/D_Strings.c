#include<stdio.h>
int main()
{
   char s[11];
   scanf("%s",s);
   char t[11];
   scanf("%s",t);
   int lngt=strlen(s);
   int lngth=strlen(t);
   printf("%d %d\n",lngt,lngth);
   printf("%s%s\n",s,t);
   
   char temp = s[0];
   s[0] = t[0];
   t[0] = temp;
   
    printf("%s %s\n",s,t);
   return 0;
}