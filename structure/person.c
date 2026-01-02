#include<stdio.h>
#include<string.h>
int main(){
    struct person{
        int salary;
        char name[50];
        float age;
    };
    struct person suyash;
    suyash.age=17.9;
    strcpy(suyash.name,"smart");
    suyash.salary=100000;
    printf("%f\n",suyash.age);
    printf("%d\n",suyash.salary);
    printf("%s\n",suyash.name);
    printf("person 2\n");
    struct person radhe;
    radhe.age=15.5;
    strcpy(radhe.name,"kuta");
    radhe.salary=10000;
    printf("%f\n",radhe.age);
    printf("%s\n",radhe.name);
    printf("%d",radhe.salary);

    return 0;
}