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
  int temp = n;
  int tong = 0;
  while (temp > 0)
  {
    tong+= temp % 10;
    temp/=10;
  }
  reuturn tong;
}