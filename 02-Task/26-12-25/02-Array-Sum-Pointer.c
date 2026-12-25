#include <stdio.h>
int main()
{
    int n=0;
    int a[100];
    int sum=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int *p=a;
    for(int i=0;i<n;i++)
    {
        sum +=*(p+i);
    }
    printf("%d",sum);
    return 0;
}