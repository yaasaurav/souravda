#include<stdio.h>

float circlearea(float radius);
int main(){
    float radius=5;
    printf("area is %f",circlearea(radius));

    return 0;

}
float circlearea(float radius){


    return (3.14*radius*radius);
}