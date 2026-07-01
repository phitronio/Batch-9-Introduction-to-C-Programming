#include <stdio.h>

int main() {
char s1[1001],s2[1001];
int s,e;
scanf("%s %s",s1,s2);
scanf("%d %d",&s,&e);
printf("%d %d\n",strlen(s1),strlen(s2));
printf("%s",s1);
for(int i=s;i<=e;i++){
    printf("%c",s2[i]);
}
printf("\n");
   return 0;
}