// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
// Implementation of Doubly Linkedlist
    struct node{
    int data;
    struct node *next;
     struct node *prev;
    
};
int count=0;
struct node *head=0,*newnode,*tail=0;

void createNode(){    
int choice=1;
    cout<<"\n Do You Want to Create New Node \n if Yes than press 1 \n else press 0 to stop\n";
    cin>>choice;
    while(choice==1){
     
     newnode = new node; 
     count++;
    cout<<"\n Enter Data You Want to Insert In A Node \n";
    cin >> newnode->data; 
    newnode->next=0;
    newnode->prev=0;
    if(head==0){
        head=tail= newnode; 
    }
    else{
        tail->next = newnode;
        newnode->prev = tail;
        tail = newnode;
    }
    cout<<"\n Do You Want to Create Another New Node \n if Yes than press 1 \n else press 0 to stop\n";
    cin>>choice;
}

 // Traversing a LinkedList
 } void display(){ 
     struct node *temp;
     temp = head;
 cout<<"\nLinked List Elements:\n";
 while(temp !=0){
     cout<<temp->data << " " ;
     temp=temp->next;
     }
 }
 
 // INSERTION IN DOUBLY LINKEDLIST
 
 void InsertAtStart(){

     newnode = new node;
     count++;
     cout<<"\n Enter data"<<endl;
     cin>>newnode->data;
     newnode->next=0;
     newnode->prev=0;
    
    if(head==NULL){
        head=newnode;
         newnode->next=0;
     newnode->prev=0;
    } 
    else {
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
        newnode->prev=0;
        
    }
    
   display();  
     
 } 
 void InsertAtEnd(){
     if(head==NULL){
        cout<<"Empty list"<<endl;
         return;
     }
     else{
        
     newnode = new node;
     count++;
     
     cout<<"\n Enter data"<<endl;
     cin>>newnode->data;
     newnode->next=0;
     newnode->prev=0;
    
    count++;
    
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
        
     }
    
   display();  
     
 } 
 void InsertAtPos(){
     int pos,i=1;
     struct node *newnode,*temp;
     newnode = new node;
      cout<<"\n Enter data"<<endl;
     cin>>newnode->data;
     newnode->next=0;
     newnode->prev=0;
     temp=head;
     cout<<"\nEnter Position\n";
     cin>>pos;
     if(pos<1 || pos>count+1 ){
         cout<<"\n Invalid Position\n";
         return;
         
         }
      if(pos==1){
         
         InsertAtStart();
      
         return;
     }
      if (pos==count+1){
         InsertAtEnd();
  
         return;
     }
    
         
         while(i<pos-1){
             temp=temp->next;
             i++;
         }
         newnode->prev=temp;
         newnode->next=temp->next;
         temp->next=newnode;
         newnode->next->prev=newnode;
     
     count++;
     display();
     
 }
 
 void InsertAfterPos(){
     int pos,i=1;
     struct node *newnode,*temp;
     newnode = new node;
      cout<<"\n Enter data"<<endl;
     cin>>newnode->data;
     newnode->next=0;
     newnode->prev=0;
     temp=head;
     cout<<"\nEnter Position\n";
     cin>>pos;
     if(pos<1 || pos>count+1 ){
         cout<<"\n Invalid Position\n";
         return;
     }
     
      if (pos==count+1){
         InsertAtEnd();
         return;
     }
    
         
         while(i<pos){
             temp=temp->next;
             i++;
         }
         newnode->prev=temp;
         newnode->next=temp->next;
         temp->next=newnode;
         newnode->next->prev=newnode;
     
     count++;
     display();
     
 }
 
 
  
 int main() {  
createNode();
display();
InsertAtStart();
InsertAtEnd();
InsertAtPos();
InsertAfterPos();
 return 0;
}
