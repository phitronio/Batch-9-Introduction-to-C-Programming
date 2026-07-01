#include <stdio.h>
int main()
{
   char s[1001];
   scanf("%s", &s);
   for (int i = 0; s[i] != '\0'; i++)
   {
      int i = 0;
      int length = strlen(s);
      int j = length - 1;
      while (i < j)
      {
         if (s[i] != s[j])
         {
            printf("NO\n");
            return 0;
         }
         i++;
         j--;
      }
      
   }
   printf("YES");
   return 0;
}