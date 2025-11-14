#include <stdio.h>

int main()
{
    int n, a[50], *p;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = a;

    for (int i = 0; i < n; i++)
        if (*(p + i) % 2 == 0)
            printf("%d ", *(p + i));

    return 0;
}
