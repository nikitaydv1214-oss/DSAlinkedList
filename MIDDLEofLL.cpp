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
// // struct node *midOfll (struct node *head){
// // struct node *slow = head;
// //     struct node *fast = head;
// //         while(fast != NULL && fast-> next != NULL){
// //         slow = slow ->next;
// //         fast = fast ->next->next;
// //     }
// //     printf("%d",slow->data);
// //       return head;
// // }
// struct node *midOfll (struct node *head){
// struct node *ptr = head;
// int count = 0;
// while(ptr!= NULL){
//     count++;
//     ptr=ptr ->next;
// }
// int midIndex =count/2;
// ptr = head;
// for(int i =0;i<midIndex;i++){
//     ptr =ptr->next;
// }
// printf("mid element is %d\n",ptr->data);}
//    int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
//   struct node *fourth;
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//    fourth = (struct node*)malloc(sizeof(struct node));
//   head -> data = 7;
//   head -> next = second;
//   second -> data = 44;
//   second -> next = third;
//   third -> data = 77;
//   third -> next = fourth;
//   fourth->data = 35;
//   fourth->next = NULL;

//  lltraverse (head);
// head = midOfll(head);
//   return 0;
// }

