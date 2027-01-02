#include<stdio.h>
int main()
{
  int i,n,sum=0,count=0;
  printf("Enter a positive number:");
  scanf("%d",&n);
  for(i=2;i<=n;i++)
  {
    while(n%i==0)
    {
      printf("prime factors are %d\n",i);
      sum=sum+i;
      count+=1;
      n=n/i;
    }
  }
  printf("sum=%d\n",sum);
  printf("count =%d\n",count);
}
    
      
