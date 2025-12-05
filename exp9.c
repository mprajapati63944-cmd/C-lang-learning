#include<stdio.h>
int main(){
    int a,b, c;
    printf("enter two values : ");
    scanf("%d %d %d", &a,&b,&c);
    if(a<b & a<c){
        printf("%d is minimum",a);
        
    }
    else if(b<a & b<c){
        printf("%d is minimum",b);
    }
    else if (c<a & c<b){
        printf("%d is minimum",c);
    }
    else if(a=b=c){
        printf("all are equal");
    }
    else{
        printf("invalid input");
    }
    return 0;
}