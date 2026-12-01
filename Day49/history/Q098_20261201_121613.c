#include <stdio.h>

int main()
{
    char first[50], middle[50], last[50];

    scanf("%49s %49s %49s", first, middle, last);

    printf("%c.%c. %s", first[0], middle[0], last);

    return 0;
}
