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
// struct node *reversell (struct node *head){
// struct node *prev = NULL;
//     struct node *current = head;
//     struct node *next = NULL;
//     while(current != NULL){
//         next = current->next;//preserve current next
//         current ->next= prev;//current points to prev
//         prev = current;
//         current = next;
//     }
//     head = prev;
//     return head;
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
// head = reversell(head);
// lltraverse (head);
//   return 0;
// }

