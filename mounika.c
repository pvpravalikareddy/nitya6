#include <stdio.h>
int main()
{
char name[50];
int units;
float amount=0;
printf("Enter user name:");
scanf("%s",name);
printf("Enter number of units consumed:");
scanf("%d",&units);
if(units<=200)
amount=units*0.80;
else if(units<=300)
amount=(200*0.80)+(units-200)*0.90;
else
amount=(200*0.80)+(100*0.90)+(units-300)*1.00;
amount=amount+100;
if(amount>400)
amount=amount +(amount*0.15);
prinf("\n---Electricity Bill---\n");
prinf("Name of user:%s\n",name);
printf("units Consumed:%d\n",units);
printf("Total Amount to Pay:Rs.%.2f\n",amount);
return 0;
}
