#include<stdio.h>
int main(){
    int marks ;
    printf("Enter your marks :");
    scanf("%d" , &marks);
    if(marks>=90){
        printf(" Grade A+");

    } else if(marks>89 || marks>76){
        printf("Grade B");
    } else if(marks>74 || marks>60){
        printf("Grade c");
    } else if (marks>59 || marks>33){
        printf("Grade D");
    } else{
        printf("Fail");
    }
    return 0;

}