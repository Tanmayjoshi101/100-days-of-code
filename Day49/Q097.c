#include <stdio.h>

int main()
{
    char first[50], last[50];

    scanf("%s %s", first, last);

    printf("%c.%c.", first[0], last[0]);

    return 0;
}