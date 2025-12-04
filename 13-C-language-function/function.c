// #include <stdio.h>

// int total(int a, int b)
// {
//     return a + b;
// }

// int Multiplication(int a, int b)
// {

//     return a * b;
// }

// int minus(int a, int b){

//     return a-b;
// }

// int main()
// {

//     int result = total(5, 10);
//     printf("%d\n", result);

//     int result1 = total(10, 40);
//     printf("%d\n", result1);

//     int result2 = Multiplication(50, 40);

//     printf("%d\n", result2);

//     int result3 = Multiplication(500, 400);

//     printf("%d\n", result3);



//     int result4 = minus(30,60);

//     printf("%d\n",result4);





//     return 0;
// }

#include <stdio.h>
int total (int a,int b){
return a+b;
}
int minus(int a,int b){

    return a-b;
}
int Multiplication(int a, int b){
   return a*b;
}

int main(){
    int result=total(10,40);
    printf("%d\n",result);
     int result1=minus(30,80);
     printf("%d\n",result1);
     int result2=Multiplication(50,70);
     printf("%d",result2);
    return  0;
}