#include <stdio.h>

int main()
{
    long long a, b, c, n;
    scanf("%lld %lld %lld %lld", &a, &b, &c, &n);
    long long arr_a[n];
    long long arr_b[n];
    long long arr_c[n];
    long long arr_f[3 * n];
    long long i = 1;
    long long j = 0;
    long long k = 0;
    long long l = 0;
    while (j < n || k < n || l < n)
    {
        if (j < n && i % a == 0)
        {
            arr_a[j] = i;
            j++;
        }
        else if (k < n && i % b == 0)
        {
            arr_b[k] = i;
            k++;
        }
        else if (l < n && i % c == 0)
        {
            arr_c[l] = i;
            l++;
        }
        i++;
    }
    for (long long x = 0; x < 3 * n; x++)
    {
        if (x < n)
        {
            arr_f[x] = arr_a[x];
        }
        else if (x < 2 * n)
        {
            arr_f[x] = arr_b[x - n];
        }
        else
        {
            arr_f[x] = arr_c[x - 2 * n];
        }
    }
    for (long long x = 0; x < 3 * n; x++)
    {
        for (long long y = x + 1; y < 3 * n; y++)
        {
            if (arr_f[x] > arr_f[y])
            {
                long long temp = arr_f[x];
                arr_f[x] = arr_f[y];
                arr_f[y] = temp;
            }
        }
    }
    printf("%lld\n", arr_f[n - 1]);
    return 0;
}