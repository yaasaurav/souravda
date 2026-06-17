#include<stdio.h>

void printnameste(){
    printf("Nameste\n");
}
void printbonjour(){
   printf("Bonjour\n");
}

int main(){
    char ch,i,f;
    printf("enter f for french & i for indian :");
    scanf("%c", &ch);
    
    if(ch == 'i'){
        printnameste();
    }
    else{
        printbonjour();
    }
    return 0;
}
