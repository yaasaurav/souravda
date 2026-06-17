#include<stdio.h>

void printhello(){
    printf("hello world\n");
    printf("my name is saurav\n");
}
void printgoodbye(){
    printf("goodbye\n");
    printf("hey hiii\n");
}

int main(){
    int i;
    for(i=1;i<=10;i++){
    printhello();
    printgoodbye();
    } 
    return 0;

}
