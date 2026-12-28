#include<stdio.h>
int main(){


 char letter;
 printf("Enter letter (EX-- R , Y , G)");
 scanf("%c",&letter);

 switch(letter){
    case 'R':
    case 'r':
    printf("Stop.");
    break;

     case 'y':
    case 'Y':
    printf("wait.");
    break;

     case 'G':
    case 'g':
    printf("GO.");
    break;

    default:
    printf("Enter valid letter\nthanks...");


 }
}
