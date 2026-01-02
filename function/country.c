#include<stdio.h>
void india(){
    printf("you are in india \n ");
    void england();
    england();
    return;
}
void pakistan(){
    printf("you are in pakistan \n ");
    return;
}
void england (){
    printf("you are in england \n ");
    void china ();
    china();
    return;
    
}
void china (){
    printf("you are in  china \n ");
    void pakistan();
    pakistan();
    return;
}
int main(){
    void india();
    india();
    return 0;
}