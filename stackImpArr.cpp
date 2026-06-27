// #include<stdio.h>
// #include<stdlib.h>
// #define MAX 5
// int stack[MAX];
// int top = -1;
// void push(int value){

//   if(top == MAX -1){
//     printf("stack overflow");}
//     else{
//     top = top +1;
//     stack[top] = value ;

//     }
// }
// int pop(){
//   if(top ==  -1){
//     printf("stack underflow");}
//     else{
//    int  value= stack[top];
//     top--;
//     return value;
//     //return arr[top--];
//     }
// }
// void peak(){
//   if(top == -1){
//     printf("stack is empty");}
//     else{
//     printf("%d",stack[top]);
//   }
//   }
// int main (){

//   push(5);
//   push(10);  
//   push(15);
//   push(20);
//   pop();
//   peak();



//   return 0;
// }