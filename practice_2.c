// Take an array from input and count how many odd numbers are present in that array.
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (ar[i] % 2 != 0)
        {
            sum = sum + 1;
        }
    }
    printf("%d",sum);
    return 0;
}