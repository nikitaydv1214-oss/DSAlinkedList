// //using malloc

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr = (int *)malloc(3*sizeof(int));

// for(int i=0;i<3;i++){
//   printf("enter the value of %d element : \n",i);
//   scanf("%d",&ptr[i]);
// }
//   for(int i = 0;i<3;i++){
//     printf("The value of %d element is %d\n",i ,ptr[i]);
//   }

// }


// //using calloc
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr = (int *)calloc(3,sizeof(int));

// for(int i=0;i<3;i++){
//   printf("enter the value of %d element : \n",i);
//   scanf("%d",&ptr[i]);
// }
//   for(int i = 0;i<4;i++){
//     printf("The value of %d element is %d\n",i ,ptr[i]);
//   }

// }

// //using realloc()
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr = (int *)calloc(3,sizeof(int));

// for(int i=0;i<3;i++){
//   printf("enter the value of %d element : \n",i);
//   scanf("%d",&ptr[i]);
// }
//   for(int i = 0;i<3;i++){
//     printf("The value of %d element is %d\n",i ,ptr[i]);
//   }

//   ptr = (int *)realloc(ptr, 5*sizeof(int));

// for(int i=0;i<5;i++){
//   printf("enter the value of %d element : \n",i);
//   scanf("%d",&ptr[i]);
// }
//   for(int i = 0;i<5;i++){
//     printf("The value of %d element is %d\n",i ,ptr[i]);
//   }
// }