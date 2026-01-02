#include<stdio.h>
#include<string.h>
int main(){
    typedef struct bike {
        char name[15];
        int speed;
        int price;
        int milage;
    } bike ;
    bike arr[3];
    strcpy(arr[0].name,"ktm");
    arr[0].milage =30;
    arr[0].price=250000;
    arr[0].speed =120;

    strcpy(arr[1].name,"splandor");
    arr[1].milage =60;
    arr[1].price =95000;
    arr[1].speed =70;

    arr[2].milage= 80;
    strcpy(arr[2].name,"platina");
    arr[2].price =85000;
    arr[2].speed=72;

    for(int i=0; i<3; i++){
      printf("name of bike %s\n",arr[i].name);
      printf("milage %d\n",arr[i].milage);               
      printf("price of  %d\n",arr[i].price);
      printf(" speed of %d\n",arr[i].speed);

    }
    return 0;
}