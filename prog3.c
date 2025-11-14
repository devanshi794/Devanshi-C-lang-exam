#include <stdio.h>

void odd(int a[], int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
}

int main()
{
    int n, a[50];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    odd(a, n);

    return 0;
}
