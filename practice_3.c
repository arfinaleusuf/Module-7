//Take an array from input and print the maximum value of that array.
#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int array[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &array[i]);
    }
    int max = INT_MIN;
    for(int i=0; i<n; i++)
    {
        if(array[i]> max)
        {
            max = array[i]; 
        }
    }
    printf("%d", max);
    return 0;
}