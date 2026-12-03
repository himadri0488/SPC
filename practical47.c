Electricity Bill Using Slab Rates
An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int unit,rate,charge=50;
    scanf("%d ", &unit);
    if(unit<=100){
        rate=5*unit;
    }
    else if(unit>100 && unit<=200){
        rate=7*(unit-100)+500;
    }
    else if(unit>200 && unit<=300){
        rate=10*(unit-200)+1200;
    }
    else{
        rate=12*(unit-300)+2200;
    }
    printf("Energy Charge = Rs %d\n",rate);
    rate=rate+charge;
    printf("Total Bill = Rs %d\n",rate);
    return 0;
}
