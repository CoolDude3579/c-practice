#include <stdio.h>
   float income_yearly;
    int num_working_adults;
    float income_tax;
    float electricity_bill;
    float gas_bill;
    float water_bill;
    float house_maintainence_bill;
    float monthly_groceries;
    float data_bill;
    float school_fees;
    int num_children;
    float clothes_bill;
    float car_emi;
    float househelp_bill;
    float savings;
    float driver_fees;
    float flat_fees;
    float insurances;


typedef 
int main(void) {
   printf(" enter income:");
    scanf("%f", &income_yearly);
    printf(" enter electricity bill:" );
    scanf("%f",&electricity_bill);
    printf(" enter gas  bill:" );
    scanf("%f",&gas_bill);
    printf(" enter water bill:" );
    scanf("%f",&water_bill);
    printf(" enter house maintainence bill:" );
    scanf("%f",&house_maintainence_bill);
    printf(" enter data bill:");
    scanf("%f",&data_bill);
    printf(" enter clothes bill:" );
    scanf("%f",&clothes_bill);
    printf(" enter househelp bill:" );
    scanf("%f",&househelp_bill);
    printf("enter income tax:");
    scanf("%f", &income_tax);
    printf("enter monthly groceries bill:");
    scanf("%f",&monthly_groceries);
    printf("enter number of working adults:");
    scanf("%d", &num_working_adults);
    printf("enter number of children:");
    scanf("%d",&num_children);
    printf("enter car emi:");
    scanf("%f", &car_emi);
    printf("enter school fees:");
    scanf("%f", &school_fees);
    printf("enter car driver fees:");
    scanf("%f",&driver_fees);
    printf("enter monthly insurance fees:");
    scanf("%f", &insurances);
    printf("enter monthly flat expenses:");
    scanf("%f",&flat_fees);
    savings = num_working_adults*income_yearly - (electricity_bill*12 + gas_bill*12 + water_bill*12 + clothes_bill*3 + school_fees*num_children + car_emi*12 + income_tax*12*num_working_adults + house_maintainence_bill*12 + data_bill*12 + monthly_groceries*12 + househelp_bill*12 +insurances*12 + driver_fees*12 + flat_fees*12);
    printf("Your yearly savings are: %f", savings);
    return 0;
    

}