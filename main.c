#include <stdio.h>

int digitSum(int n);
  
int main() {
  int a,b;
  scanf("%d%d",&a,&b);
  printf("%d %d",digitSum(a),digitSum(b));
  return 0;
}

int digitSum(int n)
{
  int tong = 0;
  while (n <= 0)
  {
    tong+= n % 10;
    n/=10;
  }
  reuturn tong;
}