#include <stdio.h>

int main()
{
  int n, low, high, mid, d;
  int arr[10];

  printf("Enter size of element: ");
  scanf("%d", &n);

  printf("Enter array elements (in sorted order): ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }

  printf("Enter the element to find: ");
  scanf("%d", &d);

  low = 0;
  high = n - 1;

  while (low <= high)
  {
    mid = (low + high) / 2;

    if (arr[mid] == d)
    {
      printf("Element is found at position %d\n", mid + 1);
      return 0;
    }
    else if (d < arr[mid])
    {
      high = mid - 1;
    }
    else
    {
      low = mid + 1;
    }
  }

  printf("Element is not found\n");

  return 0;
}
