#include <stdio.h>
int max(int a, int b)
{
if (a > b)
{
return a;
}
else 
{
return b;
}
}
int main(void)
{
int result1 =max(12, 7);
int result2 =max(3, 7);
printf("Max of 12 and 7 is %d\n", result1);
printf("Max of 3 and 9 is %d\n", result2);

return 0;
}
