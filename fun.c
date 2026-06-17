#include<stdio.h>
#include<math.h>

void swap(int *p1 , int *p2){
    *p1= *p1 + *p2;
    *p2= *p1 - *p2;
    *p1= *p1 - *p2;
    printf("%d %d",*p1,*p2);
}

int main(){
    int a,b;
    printf("enter value of a,b");
    scanf("%d %d",&a,&b);
    printf("Before swap: a=%d b=%d \n", a,b);

    swap(&a,&b);
     printf(" after swap= %d,b= %d",a,b);
    return 0;
}
