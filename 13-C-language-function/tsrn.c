// Takes Something Returns Nothing


#include <stdio.h>


void greetingMsg(char msg[]){

    printf("%s\n",msg);
}


void multiplication(int a,int b){

    printf("%d",a*b);
}



int main(){


    greetingMsg("hello");

    multiplication(5,90);



    return 0;
}