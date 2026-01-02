#include <stdio.h>
void suyash(int n)
{
    if (n == 0)
        return;
         printf("%d\n", n);
 
    suyash(n - 1);
      

    return;
}
int main()
{
    int n;
    printf("enter a number :");
    scanf("%d", &n);
    suyash(n);
    return 0;
}