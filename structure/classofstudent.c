#include<stdio.h>
#include<string.h>
int main(){
    typedef struct student{
        char name[15];
        int PRN;
        double phone_no;
    } student;
    student arr[4];
    strcpy(arr[0].name,"suyash");
    arr[0].PRN= 35;
    arr[0].phone_no=9508273659;

    strcpy(arr[1].name,"abhishek");
     arr[1].PRN= 29;
     arr[1].phone_no= 6299117083;

    strcpy(arr[2].name,"dilip");
    arr[2].PRN= 91;
    arr[2].phone_no= 7484003996;

    strcpy(arr[3].name,"suraj");
    arr[3].PRN= 100;
    arr[3].phone_no= 7250165159;

    for(int i=0; i<5; i++){
        printf("%s\n",arr[i].name);
        printf("%d\n",arr[i].PRN);
        printf("%lf\n",arr[i].phone_no);
    }
    return 0;
}