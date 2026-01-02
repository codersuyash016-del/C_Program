#include <stdio.h>
int main()
{
    int a, b, c, large;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("Enter a number :");
    scanf("%d",&b);
    printf("Enter a number :");
    scanf("%d",&c);
    large = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
    printf("largest number of %d", large);

    return 0;
}