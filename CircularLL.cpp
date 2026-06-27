// //creation circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
// // allocate memory for nodes in heap
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   head -> data = 7;
//   head -> next = second;
//   second -> data = 44;
//   second -> next = third;
//   third -> data = 0;
//   third -> next = head;
//   printf("the data of first node is %d\n",head-> data);
//    printf("the adress of second node is %d\n",head-> next);
//   printf("the data of second node is %d\n",second -> data);
//   printf("the adress of third node is %d\n",second-> next);
//    printf("the data of third node is %d\n",third -> data);
//     printf("the adress of first node is %d",third -> next);
// }




// //traverse circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;
//   while(ptr != head){
//     printf("element :%d\n",ptr -> data);
//     ptr = ptr -> next;
//   }
// }

//// void lltraverse (struct node *head){
////     struct node *ptr = head;
////    do{
////     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
////     ptr = ptr -> next;}
//   while(ptr != head);}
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
//   third -> next = head;

//  lltraverse (head);
//   return 0;
// }



// //insertion in circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }
// struct node *insertAtBeg(struct node *head,int data){
//     struct node *ptr = (struct node *)malloc(sizeof(struct node));
//     ptr ->data = data;
//     struct node *p = head->next;
//     while (p ->next != head){
//         p = p->next;
//     }//at this point p points to head
//     p->next = ptr;
//     ptr->next = head;
//     head = ptr;
//    return head; 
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
//   third -> next = head;

//  lltraverse (head);
//  head = insertAtBeg(head,5);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }




// //insertion at index in circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }

// struct node *insertAtindex(struct node *head,int data,int index){
//     struct node *ptr = (struct node *)malloc(sizeof(struct node));
//     ptr ->data = data;
//     struct node *p = head->next;
//     int i =0;
//     while (i!= index -1){
//         p = p->next;
//         i++;
//     }//at this point p points to index
//     ptr->next = p->next;
//      p->next = ptr;
//     p = ptr;
//    return head; 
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
//   third -> next = head;

//  lltraverse (head);
//  head = insertAtindex(head,5,1);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }


// //insertion at end in circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }

// struct node *insertAtend(struct node *head,int data){
//     struct node *ptr = (struct node *)malloc(sizeof(struct node));
//     ptr ->data = data;
//   //if list is empty
//     if (head == NULL) {
//         ptr->next = ptr;
//         return ptr;
//     }
//     struct node *p = head;
//     while (p->next != head){
//         p = p->next;
//     }//at this point p points to last node
//     p->next = ptr;
//      ptr->next = head;
//   return head; 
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
//   third -> next = head;

//  lltraverse (head);
//  head = insertAtend(head,5);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }





// //deletion in circular ll at beginnning
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }

// struct node *deleteAtBeg(struct node *head){
//       //if list is empty
//     if (head == NULL) {
//         return NULL;
//     }
//      // if only one node
//     if (head->next == head) {
//         free(head);
//         return NULL;
//     }
//     struct node *p = head;
//     struct node *q = head;
//     // find the last node (the one whose next points to head)
//     while (p->next != head) {
//         p = p->next;
//     }

//     // now p is the last node
//     p->next = head->next;  // link last node to new head
//     head = head->next;     // move head to next node
//     free(q);               // delete old head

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
//   third -> next = head;

//  lltraverse (head);
//  head = deleteAtBeg(head);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }




// // deletion in circular ll at index
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }

// struct node *deleteAtindex(struct node *head,int index){
//       //if list is empty
//     if (head == NULL) {
//         return NULL;
//     }
//    struct node *p = head;
//    struct node *q = head->next;
//    // Case 1: Delete the first node (index = 0)
//    if(index == 0){
//        while(p->next != head){
//            p = p->next;
//        }
//        p->next = head->next;
//        head = head->next;
//        return head;
//    }
//    // Case 2: Delete at index > 0
//    int i = 0;
//    while(i != index-1 && p ->next != head ){
//        p = p->next;
//        i++;
//    }
//    // If index is out of range
//     if (p->next == head) {
//         printf("Invalid index\n");
//         return head;
//     }
//    p->next = q->next;
//    free (q);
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
//   third -> next = head;

//  lltraverse (head);
//  head = deleteAtindex(head,1);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }




// //deletion at end in circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }

// struct node *deleteAtend(struct node *head){
//       //if list is empty
//     if (head == NULL) {
//         return NULL;
//     }
//     struct node *p = head;
//    struct node *q = head->next;
//    while(q->next != head){
//        p = p->next;
//        q = q->next;
//    }
//    p->next = q->next;
//    free(q);
//   return head;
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
//   third -> next = head;

//  lltraverse (head);
//  head = deleteAtend(head);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }




// //updation in circular ll
// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void lltraverse (struct node *head){
//     struct node *ptr = head;
//    do{
//     printf("element :%d\n",ptr -> data);// ek dhaka do taki aage jae
//     ptr = ptr -> next;}
//   while(ptr != head);

// }

// struct node *updationATind(struct node *head,int index,int data){
//       //if list is empty
//     if (head == NULL) {
//         return NULL;
//     }
//     struct node *ptr = (struct node*)malloc(sizeof(struct node));
//     ptr->data = data;
//     if(index == 0){
//         head->data = ptr ->data;
//         return head;}
//         struct node * p = head;
//         if(index >0 && p->next != head){
//             int i = 0;
//             while (i != index ){
//                 p= p->next;
//                 i++;}
//             p->data = ptr->data;
//             return head;
//         }
//     }
//       int main(){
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
//   third -> next = head;

//  lltraverse (head);
//  head = updationATind(head,2,11);
//  printf(" Circular linked list after insertion ");
//  lltraverse(head);
//   return 0;
// }

