#include<stdio.h>
int main(){
    int marks[10]={90,85,30,74,32,41,85,75,44,85};
    for(int i=0; i<10; i++){
        if(marks[i]<35){
        printf("%d\n",i);
        }
      
    }
    return 0;
}