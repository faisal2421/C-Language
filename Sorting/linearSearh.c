#include <stdio.h>

int main()
{
  int arr[10], key, n, i;

  printf("Enter the size of element: ");
  scanf("%d", &n);

  printf("Enter the array elements:\n");
  for (i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }

  printf("Enter the key: ");
  scanf("%d", &key);

  for (i = 0; i < n; i++)
  {
    if (arr[i] == key)
    {
      printf("Key is found at position %d", i + 1);
      return 0; // exit immediately if found
    }
  }

  // Executes only if key is not found
  printf("Key is not found");

  return 0;
}
