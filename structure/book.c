#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        float price;
        int noofpsge;
    };
    struct book drkcsinha;
    strcpy(drkcsinha.name,"mathematics");
    drkcsinha.noofpsge=10.0;
    drkcsinha.price=1000;
    printf("%s\n",drkcsinha.name);
    printf("%d\n",drkcsinha.noofpsge);
    printf("%f",drkcsinha.price);

    return 0;
}