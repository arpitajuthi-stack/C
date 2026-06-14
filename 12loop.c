#include<stdio.h>
int main()
{
  int i,n,f=1;
  printf("Enter n:");
  scanf("%d",&n);

  for(i=n;i>0;i--)
  {
      f*=i;
  }

  printf("Factorial: %d\n",f);
  return 0;
}


