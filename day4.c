#include<stdio.h>
int main()
{
  int n,i,sum=0;
  printf("enter n:");
  scanf("%d",&n);
  int temp=n;
  for(i=1;i<n;i++)
  {
    if(n%i==0)
    {
      sum=sum+i;
    }
  }
  if(temp==sum)
  {
    printf("given number is a perfect number \n");
  }
  else
  {
    printf("given number is not a perfect number\n");
  }
}
