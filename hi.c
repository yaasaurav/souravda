#include<stdio.h>

int main(){
int a[10],i,n=0;

printf("enter 10 number in array");
for(i=0; i<10; i++){
    scanf("%d",& a[i]);}

    for(i=0; i<10; i++){


    if(a[i]%2==0){
        n+=a[i];
    }
}
printf("sum of even numbers= %d \n", n);
return 0;
}