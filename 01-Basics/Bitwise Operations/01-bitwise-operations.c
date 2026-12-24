#include <stdio.h>
void printBinary(int x)
{
    for(int i=31;i>=0;i--)
    {
        putchar(x &(1u<<i)?'1':'0');
        if(i==8||i==16||i==24)
        putchar(' '); 
    } 
    putchar('\n');
}
int main()
{
    printBinary(5);
    return 0;
}