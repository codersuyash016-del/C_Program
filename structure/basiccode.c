#include<stdio.h>
int main(){
    struct student {
        int prn;
        int salary;
    };
    struct student suyash;
    suyash.prn=35;
    suyash.salary =10000;
    printf("%d",suyash.salary);
    return 0;
}