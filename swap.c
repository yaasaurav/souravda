#include<_stdio.h>
 
void swap(int *a , int *b);
 

int main(){
    int k=5, j=6;
    swap(&k,&j);
    printf("k=%d & j=%d \n",k,j);

}
 void swap(int *a,int *b){
    int s;

  s= *a;
  *a= *b;
  *b= s;

 }