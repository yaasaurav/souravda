#include<stdio.h>

void printhello();
void printgoodbye();

int main(){
    printhello();
    printgoodbye();
    printhello();
    return 0;
}
void printhello(){
    printf("hello world\n");
}
void printgoodbye(){
    printf("good bye\n");
}