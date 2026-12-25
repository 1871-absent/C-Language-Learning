#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d",&n);
    int *a=(int *)malloc(n * sizeof(int));
    if(a==NULL)
    {
        return 1;
    }
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int *p=a;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(*(p+j)>*(p+j+1))
            {
                int temp=*(p+j);
                *(p+j)=*(p+j+1);
                *(p+j+1)=temp;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d",*(p+i));
    }
    free(a);
    return 0;
}