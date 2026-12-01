#include <stdio.h>

int main()
{
    int n, target, first = -1, last = -1;
    int arr[100], i;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &target);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == target)
        {
            if(first == -1)
            {
                first = i;
            }

            last = i;
        }
    }

    printf("%d, %d", first, last);

    return 0;
}
