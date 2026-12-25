#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d",&n);
    int *a=malloc(n * sizeof(int));
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int slow=0;
    for(int fast=1;fast<n;fast++)
    {
        if(a[fast]!=a[slow])
        {
            slow++;
            a[slow]=a[fast];
        }
    }
    printf("%d\n",slow+1);
    for(int i=0;i<slow+1;i++)
    {
        printf("%d ",a[i]);
    }
    free(a);
    return 0;
}