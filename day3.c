#include<stdio.h>
int main()
{
  int i,n,fact=1,sum=0;
  printf("enter n:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    fact=fact*i;
    sum=sum+i;
  }
  printf("factorial=%d\n",fact);
  printf("sum=%d\n",sum);
  printf("multiplication table:\n");
  for(i=1;i<=10;i++)
  {
    printf("%d * %d = %d\n",n,i,n*i);
  }
}
  
