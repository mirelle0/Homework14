#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#define N 100

void moveZerosToEnd(int* a, int n)
{
    int i, j = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i] != 0)
        {
            a[j] = a[i];
            j++;
        }
    }
    for (i = j; i < n; i++)
    {
        a[i] = 0;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int A[N];
    int n, i;
    printf("Введите количество элементов массива: ");
    scanf("%d", &n);
    if (n <= 0 || n > N)
    {
        printf("Неверный размер массива!\n");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%d", &A[i]);
    }
    printf("\nИсходный массив:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    moveZerosToEnd(A, n);
    printf("\n\nМассив после переноса нулей:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    return 0;
}
