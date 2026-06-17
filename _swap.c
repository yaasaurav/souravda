#include<_stdio.h>
 
void swap(int *a , int *b){
   int s= *a;
  *a= *b;
  *b= s;
}
 

int main(){
    int k=5, j=6;
    swap(&k,&j);
    printf("k=%d & j=%d \n",k,j);

    return 0;
}
 