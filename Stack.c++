#include<iostream>
using namespace std;
class Stack{
     int *arr;
     int Top ;
     int capacity;

     // Stack Constructer
public:
        Stack( int size ){
             this->capacity = size;
             Top = - 1;
             arr = new int [capacity];
        }

        //Start Pushing a Element in Stack
        void Push( int x ){
             if( Top == capacity - 1 ){
                 cout<<"Bhai Full Hai Stack : "<<endl;
                 return ;
             }
             Top++;
             arr[Top] = x ;
        }

        // Start Poping Element in Stack
        int Pop(){
             if( Top == -1 ){
                 cout<<"Empty Hai Stack : "<<endl;
                 return -1;
             }

             int LastValue = arr[Top];
             arr[Top--];
             return LastValue;
        }

        // Start Calculating Peak value;
        int Peek(){
             if( Top == -1 ){
                 cout<<"Peak Value Not Found In Class : "<<endl;
                 return -1;
             }

             return arr[Top];
        }

        // Check Empty OR Not;
        bool isEmpty(){
             if( Top == -1 ) {
                 cout<<"Empty Hai !"<<endl;
                 return 0;
             }else if( Top == capacity - 1){
                 cout<<"Full hai!"<<endl;
                 return 1 ;
             }else{
                 cout<<"Not Empty!"<<endl;
                 return 1;
             }
        }
};
int main(){

Stack s1(10);
cout<<"Push On 10 , 20 , 30 "<<endl;
s1.Push(10);
s1.Push(20);
s1.Push(30);

cout<<"Pop On 30 "<<endl;
cout<<s1.Pop()<<endl;

s1.isEmpty();
cout<<"Peak Ele : "<<s1.Peek()<<endl;

}