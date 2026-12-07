#include <stdio.h>
#include <stdbool.h>

float a;
float b;
float sum;
float difference;
float quotient;
float product;
void addition() {
  sum = a+b;
  printf("%.2f", sum);
}

void subtraction() {
  difference = a-b;
  printf("%.2f",difference);
}

void division() {
  quotient = a/b;
  printf("%.2f",quotient);
}

void multiplication() {
  product = a*b;
  printf("%.2f", product);
}
int main() {
    bool repeat = true;
    while (repeat)
    {
      int choice;
      printf("Enter the first number you want to operate on:");
      scanf("%f",&a);
      printf("Enter the second number you want to operate on:");
      scanf("%f", &b);
      printf("Enter your choice:\nPick numbers 1 to 5\n 1: addition\n2: subtraction\n3: division\n4: multiplication\n 5: exiting calculator\n");
      scanf("%d",&choice);
      
      switch(choice) {
        case 1: 
        addition();
        break;
        case 2:
        subtraction();
        break;
        case 3:
        division();
        break;
        case 4:
        multiplication();
        break;
        case 5:
        repeat = false;
        default:
        break;



      }
      
      exit: break;
    }
    
}