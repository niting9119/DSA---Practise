//all even numbers from 1 to n
#include <stdio.h>
#include <math.h>
int main() {
int n, i, sum = 0,count=0;
printf("Enter a number: ");
scanf("%d", &n);
for(i = 1; i <= n; i++) 
if(i % 2 == 0) {
printf("%d ", i);
sum += i;
count++;
}
printf("\nThe sum of even numbers = %d\n", sum);
printf("The count of even numbers = %d\n", count);    
    return 0;
}