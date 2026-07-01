#include <stdio.h>
int main()
{
  int N;
  scanf("%d", &N);
  int arr[N];
  for (int i = 0; i < N; i++)
    scanf("%d", &arr[i]);

  int min = arr[0], max = arr[0];
  int min_idx = 0, max_idx = 0;
  for (int i = 0; i < N; i++)
  {
    if(arr[i] < min)
    {
        min = arr[i];
        min_idx = i;
    }
    if(arr[i] > max)
    {
        max = arr[i];
        max_idx = i;
    }
  }

  arr[min_idx] = max;
  arr[max_idx] = min;

  for (int i = 0; i < N; i++)
    printf("%d ", arr[i]);
  return 0;
}