#include<stdio.h>
#include<string.h>
int main(){
    typedef struct book{
        char name[50];
        int price;
        int time;
    }book;
    book a;
    strcpy(a.name,"suraj");
    a.time=1;
    a.price=300;
    printf("name of buisness man %s\n",a.name);
    printf("price %d\n",a.price);
    printf("time %d\n",a.time);
    return 0;
}