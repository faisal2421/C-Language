#include <stdio.h>
int add(int a, int b)
{
    return a + b;
}
int main()
{
    int a, b;
    printf("enter 1st number : ");
    scanf("%d", &a);
    printf("enter number 2nd : ");
    scanf("%d", &b);

    int sum = add(a, b);
    printf("sum = %d", sum);
    return 0;
}