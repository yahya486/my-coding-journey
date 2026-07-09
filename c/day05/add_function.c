#include <stdio.h>
int add(int a, int b)
{
return a + b;
}
int main(void)
{
int result = add(3, 7);
printf("3 + 7 = %d\n", result);
printf("10 + 20 = %d\n", add(10, 20));
return 0;
}
