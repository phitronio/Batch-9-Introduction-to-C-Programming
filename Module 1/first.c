#include <stdio.h>
#include <string.h>
int main(){
    char a[1001], b[1001];
    scanf("%s %s", a, b);


    int lan = strlen(a);
    int leng = strlen(b);

    printf("%d %d\n", lan, leng);
    printf("%s%s\n",a,b);
    char temp = a[0];
    a[0] = b[0];
    b[0] = temp;
    printf("%s %s\n",a,b);

}