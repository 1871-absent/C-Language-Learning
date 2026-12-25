#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n=0;
    scanf("%d",&n);
    int *a=malloc(n * sizeof(int));
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int slow=0;
    for(int fast=0;fast<n;fast++)
    {
        if(a[fast]!=0)
        {
            a[slow]=a[fast];
            slow++;
        }
    }
    while(slow<n)
    {
        a[slow]=0;
        slow++;
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    free(a);
    return 0;
}