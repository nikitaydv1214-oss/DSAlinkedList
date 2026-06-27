////traverse from next and previous

// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *prev;
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    while(ptr != NULL){
//     printf("element :%d\n",ptr -> data);
//     printf("adress of next node is %d\n",ptr->next);
//     ptr = ptr -> next;}
// }
// void lltraverseprev (struct node *tail){
//     struct node *ptr = tail;
//    while(ptr != NULL){
//     printf("element :%d\n",ptr -> data);
//     printf("adress of prev node is %d\n",ptr->prev);
//     ptr = ptr -> prev;}
// }
//       int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
//   struct node *fourth;
//   struct node *fifth;
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   fourth = (struct node*)malloc(sizeof(struct node));
//    fifth= (struct node*)malloc(sizeof(struct node));
//   head ->prev = NULL;
//   head -> data = 1;
//   head -> next = second;
//   second ->prev = head;
//   second -> data = 2;
//   second -> next = third;
//   third ->prev = second;
//   third -> data = 3;
//   third -> next = fourth;
//   fourth ->prev = third;
//   fourth ->data = 4;
//   fourth->next = fifth;
//   fifth ->prev = fourth;
//   fifth->data = 5;
//   fifth->next = NULL;
//  lltraverse (head);
//  printf("traverse linked list from last node\n");
//  lltraverseprev (fifth);
//    return 0;
// }



// //insertion in douubllllly linked list
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *prev;
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    while(ptr != NULL){
//     printf("element :%d\n",ptr -> data);
//       ptr = ptr -> next;}
// }

// ////insert at beg
// // struct node *insertAtBeg(struct node *head,int data){
// //     struct node *ptr =(struct node *)malloc(sizeof(struct node));
// //      ptr->data = data;
// //     ptr->next = head;
// //     head->prev = ptr;
// //     ptr->prev = NULL;
// //     head = ptr;
// //     return ptr;
// // }

// // //iinsert at end
// // struct node *insertAtend(struct node *head,int data){
// //     struct node *ptr =(struct node *)malloc(sizeof(struct node));
// //     struct node *p = head;
// //     ptr->data = data;
// //     while (p->next != NULL){
// //         p = p->next;
// //     }
// //     p->next = ptr;
// //     ptr->next = NULL;
// //     ptr->prev = p;
// //     return head;
// // }

// //insert at position
// struct node *insertAtindex(struct node *head,int data,int index){
//     struct node *ptr =(struct node *)malloc(sizeof(struct node));
//      ptr->data = data;
//      struct node *p = head;
//     int i =0;
//     while(i != index -1){
//         p = p->next;
//         i++;
//     }
//     ptr->next = p->next;
//     ptr->prev = p;
//     p->next = ptr;
//     return head;
// }
//       int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
//   struct node *fourth;
//   struct node *fifth;
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   fourth = (struct node*)malloc(sizeof(struct node));
//    fifth= (struct node*)malloc(sizeof(struct node));
//   head ->prev = NULL;
//   head -> data = 1;
//   head -> next = second;
//   second ->prev = head;
//   second -> data = 2;
//   second -> next = third;
//   third ->prev = second;
//   third -> data = 3;
//   third -> next = fourth;
//   fourth ->prev = third;
//   fourth ->data = 4;
//   fourth->next = fifth;
//   fifth ->prev = fourth;
//   fifth->data = 5;
//   fifth->next = NULL;
//  lltraverse (head);
//  printf("\n");
// head = insertAtindex(head,6,2);
//  lltraverse (head);
//     return 0;
// }



// //deletion in doubly linked list
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *prev;
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    while(ptr != NULL){
//     printf("element :%d\n",ptr -> data);
//       ptr = ptr -> next;}
// }

// //deletion at beg
// struct node *deleteAtBeg(struct node *head){
//     struct node *ptr =(struct node *)malloc(sizeof(struct node));
//     ptr= head;
//     head = head->next;
//     head->prev = NULL;
//           free (ptr);
//     return head;
// }

// // //deletion at end
// // struct node *deleteAtend(struct node *head){
// //         struct node *p = head;
// //      while (p->next != NULL){
// //         p = p->next;
// //     }
// //     p->prev->next = NULL;
// //     free(p);
// //         return head;
// // }

// // //deletion at position
// // struct node *deleteAtindex(struct node *head,int index){
// //         struct node *q = head;
// //             int i =0;
// //     while(i != index ){
// //         q = q->next;
// //         i++;
// //     }
// //     q->prev->next = q->next;
// //     q->next->prev = q->prev;
// //     free (q);
// //     return head;
// // }
//       int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
//   struct node *fourth;
//   struct node *fifth;
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   fourth = (struct node*)malloc(sizeof(struct node));
//    fifth= (struct node*)malloc(sizeof(struct node));
//   head ->prev = NULL;
//   head -> data = 1;
//   head -> next = second;
//   second ->prev = head;
//   second -> data = 2;
//   second -> next = third;
//   third ->prev = second;
//   third -> data = 3;
//   third -> next = fourth;
//   fourth ->prev = third;
//   fourth ->data = 4;
//   fourth->next = fifth;
//   fifth ->prev = fourth;
//   fifth->data = 5;
//   fifth->next = NULL;
//  lltraverse (head);
//  printf("\n");
// head = deleteAtBeg(head);
//  lltraverse (head);
//     return 0;
// }



// //updation in doubly linked list
// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data ;
//     struct node *next;
// };
// void traversell(struct node *ptr){
//     while(ptr !=NULL){
//         printf("element is: %d\n",ptr ->data);
//         ptr = ptr-> next;
//     }}
// struct node *updateAtIndex(struct node *head,int index,int value){
//     struct node *p = head;
//   int i =0;
//     while(i != index ){
//         p = p ->next ;
//         i++;
//     }
//      p->data = value;
//      return head;
// }
// int main(){
//     struct node *head = (struct node *)malloc(sizeof(struct node));
//     struct node *second = (struct node *)malloc(sizeof(struct node));
//     struct node *fourth = (struct node *)malloc(sizeof(struct node));
//      struct node *fifth = (struct node *)malloc(sizeof(struct node));
//      struct node *sixth= (struct node *)malloc(sizeof(struct node));
//       struct node *seventh = (struct node *)malloc(sizeof(struct node));
//     head->data = 14;
//     head-> next = second;
//     second ->data =51;
//     second->next = fourth;

//     fourth ->data = 30;
//     fourth ->next = fifth;
//     fifth->data = 40;
//     fifth->next = sixth;
//     sixth->data = 15;
//     sixth ->next = seventh;
//     seventh->data = 80;
//     seventh ->next = NULL;

//     traversell(head );
//     head = updateAtIndex(head,3,45);
//     printf("new ll after updation \n");
//     traversell(head );
// }

