#include<stdio.h>

int main (){
    int newvalue =90;
    if(newvalue >=10){
        printf("hello from newvalue\n");
    }else{
        printf("invalid number");
    }

    //else if condition
    int isodd =50;
    if(isodd % 2 == 0){
        printf("even");
    }else if(isodd % 2 == 1){
        printf("odd");
    }else
    
    //switch statement
    int day = 2;
    printf("enter a day\n");
    scanf("%d",&day);
     switch ( day ){
        case 1: printf("day is 1 \n");
        break;
        case 2: printf("day is 2 \n");
        break;
        case 3: printf("day is 1 \n");
        break;
        case 10;
        default: printf("another day");
        break;
    }



    return 0;
}