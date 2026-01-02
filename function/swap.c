#include <stdio.h>
int main()
{
    int a;
    printf("Enter number of a ");
    scanf("%d", &a);
    int b;
    printf("Enter number of b ");
    scanf("%d", &b);
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("the value of a  %d \n", a);
    printf("the value of b  %d", b);
    return 0;
}