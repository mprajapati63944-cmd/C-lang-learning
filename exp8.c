#include<stdio.h>
int main(){
    int a,b, c;
    printf("enter two values : ");
    scanf("%d %d %d", &a,&b,&c);
    if(a>b & a>c){
        printf("%d is maximum",a);
        
    }
    else if(b>a & b>c){
        printf("%d is maximum",b);
    }
    else if (c>a & c>b){
        printf("%d is maximum",c);
    }
    else if(a=b=c){
        printf("all are equal");
    }
    else{
        printf("invalid input");
    }
    return 0;
}