#include<stdio.h>
int main()
{
  int n,c=0,sum=0,rev=0,digit;
  printf("enter the number:");
  scanf("%d",&n);
  int temp=n;
  while(n>0)
  {
    digit=n%10;
    rev=rev*10+digit;
    sum=sum+digit;
    c=c+1;
    n=n/10;
  }
  if(temp==rev)
  {
    printf("given number is a palindrome\n");
  }
  else
  {
    printf("given number is not a palindrome\n");
  }
  
  if(temp%2==0)
  {
    printf("given number is even\n");
  }
  else
  {
    printf("given number is odd\n");
  }
  printf("number of digits:%d\n",c);
  printf("sum of the digits:%d\n",sum);
  printf("reverse of the number :%d\n",rev);
}
