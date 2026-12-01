#include <stdio.h>

int main()
{
    int arr[100], n, i;
    int total = 0, leftSum = 0;
    int pivot = -1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    for(i = 0; i < n; i++)
    {
        int rightSum = total - leftSum - arr[i];

        if(leftSum == rightSum)
        {
            pivot = i;
            break;
        }

        leftSum += arr[i];
    }

    printf("%d", pivot);

    return 0;
}
