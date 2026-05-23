#include <stdio.h>

int main()
{
  int arr[50], n, temp;

  printf("Enter size of array : ");
  scanf("%d", &n);

  printf("Enter array elements : ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]); // FIXED: Added &
  }

  // Bubble Sort
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = 0; j < n - i - 1; j++)
    {
      if (arr[j] > arr[j + 1]) // FIXED: Added comparison
      {
        temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp; // FIXED: '=' instead of '=='
      }
    }
  }

  printf("Sorted Array is:\n");
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }

  return 0;
}
