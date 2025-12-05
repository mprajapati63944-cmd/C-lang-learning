#include<stdio.h>
int main(){
    int a=4, b=5;
    int temp ;
    temp=a;
    a=b;
    b=temp;
    printf("value of a is %d , value of b is %d",a,b);
    return 0;
}