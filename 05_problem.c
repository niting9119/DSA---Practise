//calculate shopping bill with discount and gst.
#include<stdio.h>
#include<math.h>
int main(){
    float amount,discount=0,finalamount,gst=0.18,gst_amount,total_amount;
    printf("\nEnter the shopping amount:");
    scanf("%f",&amount); 
    gst_amount=amount*gst;
        total_amount=amount+gst_amount;
    if(total_amount<1000){
        discount=0;
    }
    else if (total_amount<5000){
        discount=total_amount*0.20;}
        else if (total_amount<7500){
            discount=total_amount*0.25;
        }
        else if (total_amount<10000){
            discount=total_amount*0.30;
        }
        else{discount=total_amount*0.40;}
        finalamount=total_amount-discount;
        printf("\n1.Total amount:%0.2f",amount);
        printf("\n2.Amount after GST:%0.2f",gst_amount);
        printf("\n3.Total discount:%0.2f",discount);
        printf("\n4.Final payable amount:%0.2f\n",finalamount);
        if(discount==0){
        printf("\n5.You get '5%' Discount on your next purchase after '24-hours'\n ");
    }
        return 0;
}