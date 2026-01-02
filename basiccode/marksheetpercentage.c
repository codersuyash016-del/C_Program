#include<stdio.h>
int main(){
    float n;
    printf("Enter marks's percentage :");
    scanf("%f",&n);
    if(n>100){
        printf("aukad mai baat kar");
    }
    else if(n>80){
      printf("the gade A++");

    }
      else  if(n>70){
      printf("the gade B++");
    }
     else   if(n>60){
      printf("the gade C");
    }
    else     if(n>50){
      printf("the gade D");
    }
    else     if(n>40){
      printf("the gade E");

    }
    else{
        printf("Fail");
    }


      return 0;

}