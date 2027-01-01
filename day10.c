#include<stdio.h>
#include<math.h>
int main()
{
  int i,n,sum=0,rev=0,c=0,last,am=0;
  printf("enter n:");
  scanf("%d",&n);
  i=1;
  while(n>0)
  {
    last=n%10;
    rev=(rev*10)+last;
    sum+=last;
    c+=1;
    n=n/10;
  }
  int temp=n;
  while(temp>0)
  {
    last=temp%10;
    am=am+pow(last,c);
    temp=temp/10;
  }
  if(am==temp)
  {
    printf("Given number is a amstrong number\n");
  }
  else
  {
    printf("given number is not a amstrong number\n");
  }
  if(rev==temp)
  {
    printf("given number is a palindrome\n");
  }
  else
  {
    printf("given number is not a palindrome\n");
  }
  printf("sum of the digits:%d\n",sum);
  printf("cpunt of the digits:%d\n",c);
  printf("reverse of the digits:%d\n",rev);
}
    
