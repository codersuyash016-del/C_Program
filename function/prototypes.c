#include<stdio.h>

void suyash(){
    printf("suyash ghar pe hai \n");
    return;}

void dilip(){
    void suyash();
    suyash();
    printf("dilip madhubani msi hai \n");
    return;
}

int main(){
    void dilip();
    dilip();

    return 0;
}