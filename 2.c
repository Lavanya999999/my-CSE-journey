#include<stdio.h>
int main()
{
  int i,n,c=0;
  printf("enter n:");
  scanf("%d",&n);
  printf("factors:");
  for(i=1;i<=n;i++)
  {
    if(n%i==0)
    {
      c=c+1;
      printf( "%d\n",i);
    }
  }
  if(c==2)
  {
      printf("the number is prime\n");
  }
  else
  {
      printf("the number is not prime\n");
  }
 printf("total number of factors are %d\n",c);
}
