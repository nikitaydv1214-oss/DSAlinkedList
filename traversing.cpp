// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *ptr){
//   while(ptr != NULL){
//     printf("element :%d\n",ptr -> data);
//     ptr = ptr -> next;
//   }
// }
// int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   head -> data = 7;
//   head -> next = second;
//   second -> data = 44;
//   second -> next = third;
//   third -> data = 77;
//   third -> next = NULL;

//  lltraverse (head);
//   return 0;
// }

