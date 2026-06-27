// #include<stdio.h>
// class node{
// public:
// int data;
// node *next;
// node (int value){
//   data = value;
//   next = NULL;
// }
// };
// int main(){
//   node *head;
//   head = NULL;
//   if(head == NULL )
//   {
//     head = new node(10);
//   }
//   else{
//     node *temp = new node;
//     temp ->data = 20;
//     temp->next = head;
//     head = temp;
//   }
// }



// //insertion at beginning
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
//   }}
//   struct node *insertAtFirst(struct node *head,int data){
//     struct node * ptr = (struct node*)malloc(sizeof(struct node));
//     ptr ->next = head;
//     ptr ->data = data;
//     return ptr;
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

// printf(" Linked list is:\n");
//  lltraverse (head);

//  printf("New linked list  after insertion at first is:\n");
//    head = insertAtFirst(head , 56);

//    lltraverse(head);
//   return 0;
// }

//insert at index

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
//   }}

// struct node *insertAtIndex(struct node *head,int data,int index){
//     struct node * ptr = (struct node*)malloc(sizeof(struct node));
//     struct node * p = head;
//     int i = 0;
//     while(i!= index -1){
//         p = p-> next;
//         i++;
//     }
//     ptr -> data = data;
//     ptr -> next = p -> next;
//     p -> next = ptr;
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

// printf(" Linked list is:\n");
//  lltraverse (head);

//  printf("New linked list  after insertion at first is:\n");

//   head = insertAtIndex(head , 66 ,1);

//    lltraverse(head);
//   return 0;
// }


//insertion at end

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
//   }}


// struct node *insertAtEnd(struct node *head,int data){
//     struct node * ptr = (struct node*)malloc(sizeof(struct node));
//     ptr ->data = data;
//     struct node * p = head;
//     while( p -> next != NULL){
//     p = p ->  next;}
//     p -> next =ptr;
//     ptr -> next = NULL;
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

// printf(" Linked list is:\n");
//  lltraverse (head);

//  printf("New linked list  after insertion at end is:\n");

//   head = insertAtEnd(head , 66 );

//    lltraverse(head);
//   return 0;
// }


// //insertion after node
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
//   }}


// struct node *insertAfterNode(struct node *head,struct node *prevnode,int data){
//     struct node * ptr = (struct node*)malloc(sizeof(struct node));
//     ptr ->data = data;
//      ptr->next= prevnode ->next;
//      prevnode ->next = ptr;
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

// printf(" Linked list is:\n");
//  lltraverse (head);

//  printf("New linked list  after insertion after node is:\n");

//   head = insertAfterNode(head, third , 89 );

//    lltraverse(head);
//   return 0;
// }

