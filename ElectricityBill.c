#include<stdio.h>
int main(){
    char name[15];
    int units;
    float amount=0,total=0,surcharge=0;
    printf("Enter Name: ");
    scanf("%s",name);
    printf("\nEnter Units consumed: ");
    scanf("%d",&units);
    if(units<=200){
        amount=units*0.80;
    }
    else if(units<=300){
        amount=200*0.80+(units-200)*0.90;
    }
    else{
        amount=200*0.80+100*0.90+(units-300)*1.00;
    }

    if(amount>400){
        surcharge=amount*0.15;
    }
    total=amount+surcharge;

    printf("\nElectricity Bill");
    printf("\nName: %s",name);
    printf("\nUnits: %d",units);
    printf("\nTotal: %.2f",total);
}