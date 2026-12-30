#include <stdio.h>

int increase(int x, int b);
int main() {
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d %d",a,increase(a,b));
  return 0;
}
int increase(int x, int k)
{
    return x+k;
}