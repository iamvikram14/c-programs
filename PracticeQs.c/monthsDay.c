#include<stdio.h>
int main(){
    int month;
    printf("Enter month number : ");
    scanf("%d",&month);
    switch(month){
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        printf("This month is Day = 31." );
        break;

        case 4:
        case 6:
        case 9:
        case 11:
        printf("This month is Day = 30." );
        break;

        case 2:
        printf("This month is Day = 28");
        break;

        default:
        printf("Invalid Month\nthanks");
    }

}