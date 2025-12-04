// Takes Something, Returns Something


#include <stdio.h>

int square(int a){

    return a*a;
}

int main(){

    int result1=square(2);

    printf("%d\n",result1);

    int result2=square(7);

    printf("%d\n",result2);


int result3=square(6);

printf("%d\n",result3);


    return 0;
}