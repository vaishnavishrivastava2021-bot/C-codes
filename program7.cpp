#include<stdio.h>
int main()
{
    int a;
    float vol;
    printf("Enter radius of sphere: ");
    scanf("%d",&a);
    vol=(float)(4.0/3.0)*3.14*a*a*a;
    printf("Volume of sphere=%f",vol);
    return 0;
}