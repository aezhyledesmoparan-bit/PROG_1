#include <stdio.h>
//Class	Base Fare	Baggage Allowance
//Economy (E)	PHP 2500.00	20 kg
//Business (B)	PHP 6500.00	40 kg
/*Requirements:

Use if-else-if or switch to pick the base fare and allowance from the class input (accept both upper and lowercase, e.g. 'e'/'E')
If baggage weight exceeds the allowance, charge PHP 150.00 per excess kilogram using if-else
Total Fare = Base Fare + Excess Baggage Fee
Print an error message and skip the rest of the program if the class entered isn't E or B */
/*Enter travel class (E-conomy / B-usiness): E
Enter baggage weight (kg): 15

----- BOARDING SUMMARY -----
Travel Class: Economy
Base Fare: PHP 2500.00
Baggage Weight: 15.0 kg (Allowance: 20 kg)
Excess Baggage Fee: PHP 0.00
Total Fare: PHP 2500.00
-----------------------------*/
int main() {
    int fare;
 char clas1;
    float baggage,bf, eb,tf;
    printf("Enter travel class (E-conomy / B-usiness): ");
    scanf("%c", &clas1);
    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggage);
    
    if(clas1=='E' || clas1=='e'){
        fare=2500;
        if(baggage<=20){
          bf=0;  
        }
        else{
             bf=150*(baggage-20);
        }
        tf=fare+bf;
        eb=baggage-20;
            if(eb<0){
                eb=0;
            }
        printf("\n-----BOARDING SUMMARY-----""\nTravel Class: Economy \n"
               "Base fare: PH%d \n"
               "Baggage Weight: %.2fkg \n"
               "Excess Baggage Fee: PH%.2f (Allowance: %.2f kg) \n"
               "Total Fare: PH%.2f"
               "\n--------------------------", fare, baggage, bf, eb,tf);
    }
    else if(clas1=='B' || clas1=='b'){
        fare=6500;
        if(baggage<=40){
          bf=0;  
        }
        else{
            bf=150*(baggage-40);
        } 
        tf=fare+bf;
        eb=baggage-40;
            if(eb<0){
                eb=0;
            }
        printf("\n-----BOARDING SUMMARY-----""\nTravel Class: Business \n"
               "Base Fare: PH%d \n"
               "Baggage Weight: %.2fkg \n"
               "Excess Baggage Fee: PH%.2f (Allowance: %.2f kg) \n"
               "Total Fare: PH%.2f"
               "\n--------------------------", fare, baggage, bf,eb,tf);
    }
    else{
    printf("Error!");}
    return 0;
}

