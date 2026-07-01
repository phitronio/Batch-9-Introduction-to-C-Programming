#include <stdio.h>
int main()
{
    long long int n, x;
    scanf("%lld", &n);
      for(int i=1;i<=n;i++)
    {
        scanf("%lld",&x);
        long long int fact = 1;
        for (int i = 1; i <= x; i++)
        {
            fact = fact * i; 
        }
        printf("%lld\n", fact);
    }
return 0;
}