#include<stdio.h>
int main(){
    int i,n;
    long long factorial=1;
    
    printf("Enter a Number:");
    scanf("%d",&n);

    if(n<0){
        printf("factorial is not define for negative number:");
    }
    else{
        for(i=1;i<=n;i++){
            factorial=factorial*i;
        }
        printf("Factorial of %d is %lld:",n,factorial);
    }
    return 0;
}