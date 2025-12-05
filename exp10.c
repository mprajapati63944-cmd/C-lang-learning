#include<stdio.h>
int main(){
    int i , j ,table ;
    for (i=1;i<=12;i++){
        for(j=1;j<=10;j++){
            table=i*j;
            printf("%d * %d = %d \n",i,j,table);
        }printf("\n");
    }
    return 0;
}