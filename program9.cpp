#include<stdio.h>
#include<math.h>
int main()
{
  int p,r,t,ci;
  printf("Enter principal, rate and time: ");
  scanf("%d%d%d",&p,&r,&t); 
  ci=p*(pow((1+r/100),t)); 
  printf("Compound Interest=%d",ci);
  return 0;
}