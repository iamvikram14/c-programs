#include<stdio.h>
int main(){
    char grade;
    printf("Enter Grade(Ex A, B , c ,D  ) : ");
    scanf("%c" , &grade);

    switch(grade){
        case 'A': 
        case'a': 
        printf("Excellent");
        break;
    case 'B':
    case 'b':
     printf("Good");
        break;
    case 'c':
    case 'C':
     printf("Average");
        break;
    case 'D':
    case'd': printf("pass");
        break;
    default :{
        printf("please enter valid grade\n Thanks...");
        break;
    }
    }
}