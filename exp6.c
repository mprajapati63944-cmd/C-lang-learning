#include<stdio.h>
int main(){
    int a,b;
    printf("enter two value : ");
    scanf("%d %d", &a ,&b);
    if(a>b){
        printf("%d is maximum",a);
    }
    else if(b>a){
        printf("%d is maximum",b);
    }
    else if(a=b){
        printf("both are equal");
    }
    else{
        printf("invalid input");
    }
    return 0;

}