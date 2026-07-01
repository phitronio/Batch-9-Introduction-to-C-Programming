#include <stdio.h>
 
int main() {
    int n;
    scanf("%d",&n);
    char arr[100];
    for(int i=0; i<n; i++){
        scanf("%s\n",&arr[i]);
    }
    for(int i=0; i<n; i++){
        if(arr[i]<10){
        printf("%s\n",arr[i]);
    }
    }

    return 0;
}