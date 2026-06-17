#include<stdio.h>

int main(){
    int a[2][2],i,j;
    printf("enter 4 value:");
    for(i=0; i<2; i++) {
        for(j=0;j<2;j++){
            scanf("%d",&a[i][j]);  
        }
    }
    printf("the 2*2 array values are:\n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("%d",a[i][j]);

        }printf("\n");
    }
    return 0;
}