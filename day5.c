#include<stdio.h>
#include<math.h>
int main()
{
  int n,i,sum=0,c=0,digit;
  printf("enter n:");
  scanf("%d",&n);
  while(n>0)
  {
    digit=n%10;
    c=c+1;
    n=n/10;
  }
  int temp=n;
  while(temp>0)
  {
    digit=temp%10;
    sum=sum+pow(digit,c);
    temp=temp/10;
  }
  if(temp==sum)
  {
    printf("given number is a Amstrong number \n");
  }
  else
  {
    printf("given number is not a Amstrong number\n");
  }
}
