// Take an array from input and print the minimum value of that array.
#include <stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int array[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }
    int min = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (array[i] < min)
        {
            min = array[i];
        }
    }
    printf("%d", min);
    return 0;
}