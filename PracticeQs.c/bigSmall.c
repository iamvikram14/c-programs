#include<stdio.h>
int main(){
    int a;
    printf("Enter first num :");
    scanf("%d",&a);
    int b;
    printf("Enter second num :");
    scanf("%d",&b);

    if (b<a){
        printf("Number fist is big");
    } else if(a==b){
        printf("number is equal");

    } else {
        printf("Numer second is big");
    }
    return 0;

}