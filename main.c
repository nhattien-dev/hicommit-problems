#include <stdio.h>

int isPrime(int x);
void printPrimes(int n);
int main() {
  int n;
  scanf("%d",&n);
  printPrimes(n);
  return 0;
}
int isPrime(int x)
{
  int i;
  if (x < 2)
  {
    return 0;
  }
  for (i = 2; i < x;i++)
  {
     if (x % i == 0)
     {
       return 0;
     }
  }
  return 1;
}

void printPrimes(int n)
{
  int i;
  if (n < 2)
  {
    printf("%d",0);
  }
  else
  {
    for (i = 0;i <= n;i++)
    {
       if (i == 2)
       {
         printf("2");
       }
       else
       {
           if (isPrime(i))
           {
             printf(" %d",i);
           }
       }
    }
  }
}