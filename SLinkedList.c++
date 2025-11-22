#include<iostream>
using namespace std;

class Node{
 public:
     int data;
     Node* next;
     Node(int val) : data(val) , next(nullptr){}
};

class Stack{
   Node* Top ;
   public:
   Stack() : Top(nullptr){}

   // Start Pushing on Linked list On Head;
    void PushOnHead(int x){
         Node* newnode = new Node(x);
         newnode->next = Top;
         Top = newnode;
    }

    // Start Popping Element in Head;
    int PopOnHead(){
         if( Top == nullptr) {
             cout<<"Top is Nullptr "<<endl;
             return -1;
         }
         int Value = Top ->data;
         Node* Temp = Top ;
         Top = Top ->next;
         delete Temp;
         return Value;
    }

    // Checking Empty Hai ya nhi ;
    bool isEmpty(){
         if( Top == nullptr ){
            cout<<"Empty Hai!"<<endl;
            return 1;
         }else{
             cout<<"Not Empty Hai!"<<endl;
             return 0;
         }
    }

    // calculating Peek Element On Stack.
    int Peek(){
         if( Top == nullptr ){
            cout<<"Empty Hai!"<<endl;
            return -1;
         }else{
            return Top->data;
         }
        }
};

int main(){
     Stack s;
     s.PushOnHead(10);
     s.PushOnHead(20);
     cout<<"Pop On Head : "<< s.PopOnHead()<<endl;
     cout<<"Peek Stack :"<<s.Peek()<<endl;
     cout<<"Check Empty Or not : "<<s. isEmpty()<<endl;  

}