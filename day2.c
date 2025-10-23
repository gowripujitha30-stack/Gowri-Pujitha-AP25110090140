#include<stdio.h>
int main(){
    float meal_cost,tax,tip,total,each,you,friend;
    printf("enter meal cost:");
    scanf("%f",&meal_cost);
    tax=(5/100)*meal_cost;
    tip=(10/100)*meal_cost;
    total=meal_cost+tax+tip;
    each=total/3;
    you=each+(each/2);
    friend=you;
    printf("total bill:%f\n",total);
    printf("each person should pay as follows:\n");
    printf("you:%2f\n",you);
    printf("friend 2:%2f\n",friend);
    printf("friend 3:000");
    return 0;
    }
