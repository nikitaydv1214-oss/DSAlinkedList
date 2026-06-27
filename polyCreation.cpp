// //creation of polynomimal using linked list
// #include <stdio.h>
// #include<stdlib.h>
// struct node {
//     int coeff;
//     int expo;
//     struct node *next;
// };
// void display (struct node *head){
//     struct node *temp= head;
//     while(temp != NULL){
//         printf("%dx^%d",temp->coeff,temp->expo);
//         temp = temp->next;
//         if (temp != NULL){
//             printf("+");
//         }}}
// int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
// // allocate memory for nodes in heap
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   head -> coeff= 7;
//   head -> expo = 3;
//   head -> next= second;
//   second -> coeff = 44;
//   second -> expo = 2;
//   second ->next = third;
//   third -> coeff = 34;
//   third->expo = 1;
//   third -> next = NULL;
//   printf("polynomial is:\n");
//   display (head);}  


// //sum is
// #include <stdio.h>
// #include<stdlib.h>
// struct node {
//     int coeff;
//     int expo;
//     struct node *next;
// };
// void display (struct node *head,struct node *head1){
//     struct node *temp= head;
//     while(temp != NULL){
//         printf("%dx^%d",temp->coeff,temp->expo);
//         temp = temp -> next;
//         if (temp != NULL){
//             printf("+");
//         }}
//         printf("\n");
//         printf("polynomial 2 is\n");
//     struct node *ptr= head1;
//     while(ptr != NULL){
//         printf("%dx^%d",ptr->coeff,ptr->expo);
//         ptr = ptr ->next;
//         if (ptr != NULL){
//             printf("+");  }
//     }printf("\n");
//     printf("sum is\n");
// }
// void add(struct node *head,struct node *head1){
//     struct node *temp = head;
//     struct node *ptr = head1;
//     while(temp != NULL && ptr != NULL){
//         if(temp ->expo == ptr ->expo){
//             printf("%d^%d",temp ->coeff + ptr->coeff,temp ->expo);
//             ptr = ptr->next;
//             temp= temp ->next;}
//         else if (temp ->expo <ptr ->expo){
//             printf("%d^%d",ptr->coeff,ptr->expo);
//             ptr = ptr->next;
//         }
//         else if (temp ->expo >ptr ->expo){
//             printf("%d^%d",temp->coeff,temp ->expo);
//             temp = temp ->next;
//         }
//         if(temp != NULL || ptr != NULL){
//             printf("+");}}
//              // Print remaining terms, if any
//     while (temp != NULL) {
//         printf("%dx^%d", temp->coeff, temp->expo);
//         temp = temp->next;
//         if (temp != NULL)
//             printf(" + ");
//     }

//     while (ptr != NULL) {
//         printf("%dx^%d", ptr->coeff, ptr->expo);
//         ptr = ptr->next;
//         if (ptr != NULL)
//             printf(" + ");
//     }

//     printf("\n");
//  }

// int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
// // allocate memory for nodes in heap
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   head -> coeff= 7;
//   head -> expo = 3;
//   head -> next= second;
//   second -> coeff = 44;
//   second -> expo = 2;
//   second ->next = third;
//   third -> coeff = 34;
//   third->expo = 1;
//   third -> next = NULL;

//   struct node *head1;
//   struct node *second1 ;
//   struct node *third1 ;
// // allocate memory for nodes in heap
//   head1 = (struct node*)malloc(sizeof(struct node));
//   second1 = (struct node*)malloc(sizeof(struct node));
//   third1 = (struct node*)malloc(sizeof(struct node));
//   head1 -> coeff= 9;
//   head1 -> expo = 2;
 //  head1 -> next= second1;
 //  second1 -> coeff = 4;
 //  second1 -> expo = 1;
 //  second1 ->next = third1;
 //  third1 -> coeff = 3;
 //  third1->expo = 0;
 //  third1 -> next = NULL;
 //  printf("polynomial 1 is:\n");
 //   display (head  , head1);
 // add(head , head1);
 //  return 0;
 // }  

