#include<stdio.h>
int main(){
    int a,b;
    printf("enter two values : ");
    scanf("%d %d", &a,&b);
    if(a<b){
        printf("%d is minimum",a);
        
    }
    else if(b<a){
        printf("%d is minimum",b);
    }
    else if(a=b){
        printf("both are equal");
    }
    else{
        printf("invalid input");
    }
    return 0;
}