#include <stdio.h>

// int fibo( int n){
// if ( n == 0 ) {
//     return 0;
// } else if ( n == 1 ) {
//     return 1;
// } else {
//     return fibo(n-1) + fibo(n-2);
// }
// }
// int main(){
//     int a, b;

//     printf("enter a number :");
//     scanf("%d", &a);
    
//   printf(" fibo sirize of %d  is : ", a);

//     for(int i = 0; i < a; i++){
//         printf("\n");
       
//         printf(" %d", fibo(i));
//     }


//     return 0;
// }


//hanoi 

void hanoi(int n, char from,char to,char via){
    if(n == 1){
        printf(" move disk 1 from %c to %c\n",from,to);
    }
  else {
hanoi(n-1,from,via,to);
printf("move disk %d from %c to %c\n",n,from,to);
hanoi(n-1,via,to,from);
    }
}

int main(){
    int n = 3;
    char from = 'a';
    char to = 'b';
    char via = 'c';
    hanoi(n ,from ,via ,to);
}