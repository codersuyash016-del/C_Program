#include <stdio.h>
void swap(int* a, int* b){
    int temp=*a;
    *a=*b;
    *b=temp;
    return;
}
int main()
{
    int a;
    printf("Enter number of a ");
    scanf("%d", &a);
    int b;
    printf("Enter number of b ");
    scanf("%d", &b);
    swap(&a,&b);
    printf("the value of a  %d \n", a);
    printf("the value of b  %d", b);
    return 0;
}