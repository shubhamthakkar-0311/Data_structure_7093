#include <stdio.h>

int min, max;

void find(int a[], int n, int i)
{
    if (i == n)
        return;

    if (a[i] < min)
        min = a[i];

    if (a[i] > max)
        max = a[i];

    find(a, n, i + 1);
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    min = max = a[0];

    find(a, n, 1);

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);

    return 0;
}
