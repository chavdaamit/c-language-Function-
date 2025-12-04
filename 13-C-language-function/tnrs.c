// Takes Nothing, Returns Something

#include <stdio.h>

int addition(){

    return 10+50;

}

int square(){

int value=5;

return value*value;
}

int main(){

    int result1 = addition();

    printf("%d\n",result1);

    int result2 =square();

    printf("%d",result2);

    return 0;
}