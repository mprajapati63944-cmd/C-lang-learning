#include<stdio.h>
int main(){
    int count,i;
    count=0;
    for(i=45;i<=65;i++){
        count=count+i;
    }
    printf("sum of the values from 45 to 65 is %d",count);
    return 0;
}