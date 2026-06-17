#include<stdio.h>

int main(){
    float price = 1000.00;
    float *s = & price;
    float **ss= &  s;

    

    printf("%f\n", price); 
    printf("%f\n",*s); 
    printf("%f\n",**ss ); 
    

    printf("%p\n", &price); 
    printf("%p\n",s); 
    printf("%p\n",*ss ); 
    
    return 0;
    
}