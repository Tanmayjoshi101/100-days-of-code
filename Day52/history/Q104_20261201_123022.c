#include <stdio.h>

int main()
{
    int n, i;
    int leftSum = 0, rightSum = 0;
    int pivot = -1;

    scanf("%d", &n);

    rightSum = n * (n + 1) / 2;

    for(i = 1; i <= n; i++)
    {
        leftSum += i;

        if(leftSum == rightSum)
        {
            pivot = i;
            break;
        }

        rightSum -= i;
    }

    printf("%d", pivot);

    return 0;
}