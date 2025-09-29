#include <bits/stdc++.h>
#include <cassert>
using namespace std;

// Singly linked list implemntation in C++


// A class representing a node in the linked list
class Node{
    public:
    int val; //the value of the node
    Node* next; // pointer to the next node
    public:
    // constructor
        Node(int a){
            val = a;
            next = NULL;
        }
};

// A class representing the linked list
class Linked_list{
    Node* head; // pointer to the head node
    int size; // size of the linked list
    public:
    // constructor
        Linked_list(){
            head = NULL;
            size = 0;
        }
    // returns the length of the linked list (complexity O(1))
        int length(){
            return size;
        }
    // checks if the linked list is empty (complexity O(1))
        bool isEmpty(){
            return length() == 0;
        }
    // prints the linked list (complexity O(n))
        void print(){
            if(isEmpty()){
                cout<<" empty!"<<endl;
                return; 
            }
            // we start from the head and traverse the list using next pointers
            Node* tmp = head;
            while(tmp != NULL /*until we reach the end of the list*/){
                cout<<tmp->val<<" ";
                tmp = tmp->next;
            }cout<<endl;
        }
    // adds a new node with value i at the head of the linked list (complexity O(1))
        void addAsHead(int i){
            Node* newNode = new Node(i);
            // if the list is empty, make the new node the head
            if(isEmpty()){
                head = newNode;
            }
            else{
                newNode->next = head;
                head = newNode;
            }
            // increment the size of the list
            size++;
        }
    // adds a new node with value i at the tail of the linked list (complexity O(n))
        void addAsTail(int i){
            Node* newNode = new Node(i);
            // if the list is empty, make the new node the head
            if(isEmpty()){
                head = newNode;
            }else{
                Node* tmp = head;
                while(tmp->next!=NULL){
                    tmp = tmp->next;
                }
                // now we make tmp points to the new node
                tmp->next = newNode;
            }
            // increment the size of the list
            size++;
        }
    // adds a new node with value i in a sorted manner (complexity O(n))
        void addSorted(int i){
            Node* newNode = new Node(i);
            // if the list is empty, make the new node the head
            if(isEmpty()){
                head = newNode;
                size++;// increment the size of the list
            }else if(head->val >= i){ //we need to handle a special case if the new node is smaller than the head
                addAsHead(i);
            }else{
                Node* tmp = head;
                // we need to find the position to insert the new node such that all values before it are smaller than it
                // we keep going until we reach the end of the list or we find a node with value greater than or equal to i
                while(tmp->next!=NULL && tmp->next->val < i){
                    tmp = tmp->next;
                }
                newNode ->next = tmp->next;
                tmp->next = newNode;
                size++;// increment the size of the list
            }
        }
    // finds a node with value i and returns a pointer to it or returns NULL (complexity O(n))
        Node* find(int i){
           //assert(!isEmpty()&&"List is empty! please add some elements first.");
            Node* tmp = head;
            int cnt = 1; // to keep track of the position of the node
            while(tmp!=NULL){
                if(tmp->val == i){
                    // if we find the value we print the position of the node and return the node
                    cout<<"Found "<<i<<" at position: "<<cnt<<endl;
                    return tmp;
                }else{
                    tmp = tmp->next;
                    cnt++;
                }
            }
            // if we reach here, it means we didn't find the value and we report it to the user
            cout<<i<<" is not found :("<<endl;
            return NULL;
        }
    // reverses the linked list (complexity O(n))
        void reverse(){
            if(isEmpty() || head->next == NULL) return; // if the list is empty or has only one node, do nothing.
            Node* prev = NULL; // previous node initially NULL
            Node* curr = head; // current node initially head
            Node* tmp = curr->next; // next node initially head->next
            //head will become the tail after reversing so its next will be NULL
            //head->next will point to head after reversing and so on...
            while(curr!=NULL){
                curr->next = prev;
                prev = curr;
                curr = tmp;
                // move tmp to the next node if it's not NULL
                if(tmp!=NULL) tmp = tmp->next;
            }
            // we update the head to point to the new head which is prev
            head = prev;
        }
    // deletes the head node and returns it (complexity O(1))
        Node* deleteHead(){
            //assure the list is not empty
            if(isEmpty()){
                return NULL;
            }else{
                Node* ret = head; // store a pointer to the head node to return it later
                Node* tmp = head;
                head = head->next; // update the head to point to the next node
                //delete tmp; // free the memory of the old head
                size--; // decrement the size of the list
                return ret; // return the deleted node
            }
        }   
};

int main(){
    //driver code
    Linked_list Lst = Linked_list();
    cout<<".........Welcome to the Linked List Implementation with pointers using C++!......."<<endl;
    cout<<"..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-..-\n\n";
    cout<<"Available Operations:(enter the number of the operation)\n";
    cout<<"1) Add a node as Head.\n";
    cout<<"2) Add a node as Tail.\n";
    cout<<"3) Add a node in a Sorted manner.\n";
    cout<<"4) Delete the Head and return its value.\n";
    cout<<"5) Print the Linked List.\n";
    cout<<"6) print the length of the Linked List.\n";
    cout<<"7) Check if the Linked List is empty.\n";
    cout<<"8) Find if a value is present in the Linked List.\n";
    cout<<"9) Reverse the Linked List.\n\n";
    cout<<"10) Exit the program.\n\n";
    cout<<"-..-..-..-..-..-..-..-..\n\n";
    bool exit = false;
    while(!exit){
        int option ;
        cout<<"Enter the number of the operation (integer between [1,9]) and press Enter:\n\n";
        while(true){
            cin>>option;
            if(cin.fail() || option>10 || option<1){
                cout<<"That's not a valid input, please try again.\n\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(),'\n');
            }else{
                cin.ignore(numeric_limits<streamsize>::max(),'\n');
                break;
            }
        }
        switch(option){
                case 1:{
                    int val;
                    cout<<"Enter the value of the new node to be added as head:\n";
                    cin>>val;
                    Lst.addAsHead(val);
                    cout<<val<<" is added as head successfully!\n\n";
                    break;
                }
                case 2:{
                    int val;
                    cout<<"Enter the value of the new node to be added as tail:\n";
                    cin>>val;
                    Lst.addAsTail(val);
                    cout<<val<<" is added as tail successfully!\n\n";
                    break;
                }
                case 3:{
                    int val;
                    cout<<"Enter the value of the new node to be added in a sorted manner:\n";
                    cin>>val;
                    Lst.addSorted(val);
                    cout<<val<<" is added in a sorted manner successfully!\n\n";
                    break;
                }
                case 4:{
                    Node* deletedNode = Lst.deleteHead();
                    if(deletedNode!=NULL)
                        cout<<"Deleted head node with value: "<<deletedNode->val<<endl<<endl;
                    else cout<<"The linked list is empty, cannot delete head.\n\n";
                    break;
                }
                case 5:{
                    cout<<"The linked list is: ";
                    Lst.print();
                    cout<<'\n';
                    break;
                }
                case 6:{
                    cout<<"The length of the linked list is: "<<Lst.length()<<endl<<endl;
                    break;
                }
                case 7:{
                    if(Lst.isEmpty()){
                        cout<<"The linked list is empty.\n\n";
                    }else{
                        cout<<"The linked list is not empty.\n\n";
                    }
                    break;
                }
                case 8:{
                    int val;
                    cout<<"Enter the value to find in the linked list:\n";
                    cin>>val;
                    Lst.find(val);
                    cout<<endl;
                    break;
                }
                case 9:{
                    if( Lst.isEmpty()){
                        cout<<"The linked list is empty, cannot reverse it.\n\n";
                        break;
                    }
                    Lst.reverse();
                    cout<<"The linked list is reversed successfully!\n\n";
                    break;
                }
                case 10:{
                    cout<<"Exiting the program, goodbye!\n";
                    exit = true;
                    break;
                }
                default:
                    cout<<"Invalid option, please try again.\n\n";
        }
    }
    return 0;
}
