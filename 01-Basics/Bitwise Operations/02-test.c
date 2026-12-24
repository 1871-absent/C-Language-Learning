#include <stdio.h>

unsigned int ip2int(char* s)
{
    unsigned int a, b, c, d;

    sscanf(s, "%u.%u.%u.%u",
           &a, &b, &c, &d);

    return (a << 24) | (b << 16)
         | (c << 8) | d;
}

void int2ip(unsigned int ip, char* s)
{
    sprintf(s, "%u.%u.%u.%u",
            ip >> 24,
            (ip >> 16) & 0xFF,
            (ip >> 8) & 0xFF,
            ip & 0xFF);
}

int main()
{
    char ip[20];
    char result[20];

    printf("请输入IP地址：");
    scanf("%19s", ip);

    unsigned int num = ip2int(ip);

    printf("转换后的整数：%u\n", num);

    int2ip(num, result);

    printf("还原后的IP地址：%s\n", result);

    return 0;
}