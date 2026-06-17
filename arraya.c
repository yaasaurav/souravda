#include<stdio.h>

int main(){
    int marks[3];
    char *subjects[] ={"math", "physics","chemestry"};
    for(int i=0; i<3;i++){
        printf("enter %s marks", subjects[i]);
        scanf("%d",& marks[i]);
        printf("you entered %s marks :%d\n ", subjects[i], marks[i]);
        
    }
    
    return 0;
}