#include<stdio.h>

int counteven(int a[],int n);

int main(){
    int a[10];
    int n=10;
    printf("%d",counteven(a,10));
    return 0;

}

int counteven(int a[],int n){
    int count = 0;
    for(int i=0;i<n;i++){
        if(a[i]%2 ==0){
            count++;
        }
    }
    return count;
}