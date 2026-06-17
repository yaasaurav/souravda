#include<stdio.h>
#include<math.h>

float squarearea(float side);
float circlearea(float radius);
float rectanglearea(float a,float b);

int main(){
    float a=5.0;
    float b=10.0;

    printf("square area is: %f\n", squarearea(a));
    printf("circle area is: %f\n",circlearea(a));
    printf("rectangle area is: %f\n",rectanglearea(a,b));

    return 0;

}
float squarearea(float side){
    return side*side;
}
float circlearea(float radius){
    return 3.14* radius*radius;
}
float rectanglearea(float a,float b){
    return a*b;
}
