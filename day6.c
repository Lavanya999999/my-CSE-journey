#include<stdio.h>
int main()
{
  int i,n,fact=1,last,sum=0,temp;
  printf("enter n:");
  scanf("%d",&n);
  temp=n;
  while(n>0)
  {
    last=n%10;
    fact=1;
    for(i=1;i<=last;i++)
    {
      fact=fact*i;
    }
    sum=sum+fact;
    n=n/10;
  }
  if(temp==sum)
  {
    printf("given number is a strong number\n");
  }
  else
  {
    printf("given number is not a strong number \n");
  }
}
