#include <stdio.h>

long long findGcd(long long x, long long y)
{
    while (y != 0)
    {
        long long t = x % y;
        x = y;
        y = t;
    }
    return x;
}

long long findLcm(long long x, long long y)
{
    return x / findGcd(x, y) * y;
}

int main()
{
    long long a, b, c, n;
    scanf("%lld %lld %lld %lld", &a, &b, &c, &n);
    long long ab = findLcm(a, b);
    long long bc = findLcm(b, c);
    long long ac = findLcm(a, c);
    long long abc = findLcm(ab, c);
    long long low = 1;
    long long high = 2000000000LL;
    while (low < high)
    {
        long long mid = (low + high) / 2;
        long long count = mid / a + mid / b + mid / c - mid / ab - mid / bc - mid / ac + mid / abc;
        if (count >= n)
        {
            high = mid;
        }
        else
        {
            low = mid + 1;
        }
    }
    printf("%lld\n", low);
    return 0;
}