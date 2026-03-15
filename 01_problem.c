#include<stdio.h>
#include<math.h>
int main(){
float l,b,r,pi=3.14,area_triangle,total;
printf("enter the length of the rectangle:\n");
scanf("%f",&l);
printf("enter the breath of rectangle:\n");
scanf("%f",&b);
printf("the area of rectangle is %f\n",l*b);

//maximum area of circle inscribed in the rectangle
r=(l<b)?l/2:b/2;  //the radius of the circle will be half of the smaller side of the rectangle

printf("\nthe area of circle inscribed in the rectangle is %f",pi*r*r);

// maximum area of triangle inscribed in the circle 
 area_triangle=3*sqrt(3)*pow(r,2)/4;
 printf("\nthe area of triangle inscribed in the circle is %f",area_triangle); 

total=area_triangle+pi*r*r+l*b;
printf("\nthe total area of the three shapes is %f",total);
    return 0;
}