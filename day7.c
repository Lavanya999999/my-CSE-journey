#include<stdio.h>
int main()
{
  int i,a,b,gcd,lcm;
  printf("enetr a:");
  scanf("%d",&a);
  printf("enter b:");
  scanf("%d",&b);
  for(i=1;i<=a;i++)
  {
    if(a%i==0 && b%i==0)
    {
      gcd=i;
    }
  }
  printf("GCD of two numbers are %d\n",gcd);
  lcm=(a*b)/gcd;
  printf("lcm of the two numbers are %d\n",lcm);
}
