// same program calculating shopping bill in c++ language.
#include<iostream>
using namespace std;
int main(){
   float amount,discount=0,finalamount,gst=0.18,gst_amount,total_amount;
   cout<<"Enter the shopping amount: \n";
   cin>>amount;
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
        cout<<"\n1.Total amount:"<<amount;
        cout<<"\n2.Amount after GST:"<<gst_amount;
        cout<<"\n3.Total discount:"<<discount;
        cout<<"\n4.Final payable amount:"<<finalamount;
        if(discount==0){
        cout<<"\n5.You get '5%' Discount on your next purchase after '24-hours'\n ";
    }
    cout<<"Nitin  Gupta\n";
    return 0;
    
}