#include<stdio.h>
int main(){
    float pie = 3.1415;
    int r;
    printf("Enter radious : ");
    scanf("%d" , &r);
    float total = pie*r*r;
    printf(" Area of circule = %f" , total);
 return 0 ;
}