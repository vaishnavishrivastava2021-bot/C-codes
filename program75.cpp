#include<stdio.h>
int main()
{
    int i,n;
    int a[100],b[100],c[100];

    printf("Enter the number of elements in the array:");
    scanf("%d",&n);     
    printf("Enter the elements of first array:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }   
    printf("enter the elements of second array:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&b[i]);
    }
    for(i=0;i<n;i++)
    {
        c[i]=a[i]+b[i];
    }
    printf("The sum of the two arrays is:");
    for(i=0;i<n;i++)
    {
        printf("%d ",c[i]);
    }
    return 0;
}

