#include <stdio.h>

void selection_sort(int arr[], int n)
{
  int temp;

  for (int i = 0; i < n - 1; i++)
  {
    int min = i;

    for (int j = i + 1; j < n; j++)
    {
      if (arr[j] < arr[min])
      {
        min = j;
      }
    }

    // Swap
    temp = arr[i];
    arr[i] = arr[min];
    arr[min] = temp;
  }
}
void arrPrint(int arr[], int n)
{
  printf("Sorted array:\n");
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
}

int main()
{
  int arr[100], n;
  printf("Enter the size of element : ");
  scanf("%d", &n);

  printf("Enter the unsorted element : ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }

  selection_sort(arr, n);
  arrPrint(arr, n);

  return 0;
}
