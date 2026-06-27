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
//     //case 1: delete the element from beginning
// struct node *deleteAtFirst(struct node *head){
//     struct node *ptr =head;
//   head = head ->next;
//   free (ptr);
//   return head;
// }
// //case2:delete the element at given index
// struct node *deleteAtIndex(struct node *head,int index){
//     struct node *p = head;
//      struct node *q = head->next;
//   int i =0;
//     while(i != index -1){
//         p = p ->next ;
//         q = q->next;
//         i++;
//     }
//      p->next = q->next;
//      free(q);
//      return head;
// }
// //case3: delete the element from end
// struct node * deleteAtend(struct node *head){
//     struct node *p = head;
//     while(p->next->next != NULL){
//         p = p ->next ;
//     }
//      struct node *q = p->next;
//      p->next = q->next;
//   p->next = NULL;
//   free (q);
//   return head;
// }
// //case:delete the element of given value
// struct node * deleteAfterNode(struct node *head,int value){
//     struct node *p = head;
//     struct node *q = p->next;
//     while(q->data != value && q->next != NULL){
//         p = p ->next ;
//          q = q ->next ;
//     }
//   p->next = q->next;
//   free (q);
//   return head;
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
//     head = deleteAtFirst(head );
//      head = deleteAtIndex(head,2);
//      head = deleteAtend(head );
//    head = deleteAfterNode(head , 80);
//     printf("new ll after deletion at different position \n");
//     traversell(head );
// }

