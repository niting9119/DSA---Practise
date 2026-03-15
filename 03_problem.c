#include<stdio.h>
int main(){
char name[50];
char branch[50];
char city[50];

printf("Enter your name:");
scanf("%s", name);

printf("Enter your branch:");
scanf("%s", branch);

printf("Enter your city:");
scanf("%s", city);
printf("my name is:%s\n", name);
printf("my branch is:%s\n", branch);
printf("I am from:%s\n", city);
    return 0;
}