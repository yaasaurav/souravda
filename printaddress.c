#include<stdio.h>

int main(){
    int age =20;
    int *s = &age;
    int ss = *s;

    printf("%p", *s);
    return 0;
}