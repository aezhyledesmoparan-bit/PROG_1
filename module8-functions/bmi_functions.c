#include <stdio.h>

int main() {

float weight,height, bmi;
    
    printf("Enter your weight in klgrm: ");
    scanf("%f", &weight);
  
    printf("Enter your height in meters: ");
    scanf("%f", &height);
  
    bmi=weight/(height*height);
    printf("BMI: %f \n", bmi);
    if(bmi<18.5){
        printf("Category: Underweight");
    }
    else if(bmi<24.9){
        printf("Category: Normal");
    }
     else if(bmi<29.9){
        printf("Category: Overweight");
    } else if(bmi>30.0){
        printf("Category: Obese");
    }
    
    return 0;
}
