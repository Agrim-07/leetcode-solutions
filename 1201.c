#include<conio.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    int a,b,c,n;
    scanf("%d%d%d%d",&a,&b,&c,&n);
    int arr_a[n];
    int arr_b[n];
    int arr_c[n];
    int arr_f[3*n];
    int i=1;
    int j=0;
    int k=0;
    int l=0;
    while(1)
    {
        if (j<=n)
        {
            if (i%a==0)
            {
                arr_a[j]==i;
                j++;
                i++;
                continue;
            }
        }
        if (k<=n)
        {
            if (i%b==0)
            {
                arr_b[k]==i;
                k++;
                i++;
                continue;
            }
        }
        if (l<=n)
        {
            if (i%c==0)
            {
                arr_c[l]==i;
                l++;
                i++;
                continue;                
            }
        }
        break;
    }
    for (int x=0; x<(3*n); x++)
    {
        if (x<n)
        {
            arr_f[x]=arr_a[x];
        }
        else if (x<(2*n))
        {
            arr_f[x]=arr_b[x];
        }
        else
        {
            arr_f[x]=arr_c[x];
        }
    }
    for(int x=0;x<(3*n);x++)
    {
        for(int y=1;y<(3*n);y++)
        {
            if (arr_f[x]>arr_f[y])
            {
                int temp=arr_f[x];
                arr_f[x]=arr_f[y];
                arr_f[y]=temp;
            }
        }
    }
    printf("%d",arr_f[n-1]);
    return 0;
}