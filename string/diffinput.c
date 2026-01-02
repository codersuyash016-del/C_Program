#include<stdio.h>
#include<string.h>
int main(){
    char str[1];
    printf("input do");
    scanf("%[^\n]s",str);
    printf("The user from input %s ",str);
    return 0;
}