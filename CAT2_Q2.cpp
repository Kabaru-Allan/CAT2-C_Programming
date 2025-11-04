/*
NAME:KABARU ALLAN KAMAU
REG NO:PA106/G/28220/25
DESCRIPTION:Q2 EVALUATING PAY FOR EMPLOYEE
*/

#include<stdio.h>

int main()
{
	float hours_worked,hourly_wage,gross_pay,taxes,net_pay;
	float overtime_hours,overtime_pay;
	 
	//prompt user to input
	printf("Enter hours worked in a week:");
	scanf("%f",&hours_worked);
	
	printf("Enter hourly wage:");
	scanf("%f",&hourly_wage);
	
	//Evaluate gross pay
	if(hours_worked<=40){
	 gross_pay=	hours_worked*hourly_wage;
	}else{
	//overtime pay
	overtime_hours=hours_worked-40;
	overtime_pay=overtime_hours*hourly_wage*1.5;
	gross_pay+=overtime_pay;
	}
	//taxes
	if(gross_pay<=600){
		taxes=gross_pay*0.15;
	}else{
		taxes=(((gross_pay-600)*0.20)+(0.15*600));
	}
	net_pay=gross_pay-taxes;
	//display result
	printf("Gross Pay:$%.2f\n",gross_pay);
	printf("Taxes:$%.2f\n",taxes);
	printf("Net pay:$%.2f\n",net_pay);
	
	return 0;
} 