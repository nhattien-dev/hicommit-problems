#include <stdio.h>

int subtract(int a, int b);
  
int main() {
  int a,b;
  scanf("%d%d",&a,&b);
  printf("%d",subtract(a,b));
  
  
  return 0;
}

int subtract(int a, int b)
{
  if (a < b)
  {
    return b - a;
  }
    
  else
  {
    return a - b;
  } 
}