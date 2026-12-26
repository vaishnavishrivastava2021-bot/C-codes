#include <stdio.h>
int main()
{
    int a,b;
    float c;
    printf("Enter the value of a and b");
    scanf("%d%d",&a,&b);
    c=(float)a/b;
    printf("Division=%f",c);
    return 0;
}