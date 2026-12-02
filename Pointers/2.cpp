//Write a function void swap(int *a, int *b) 
//that exchanges the values of two integers in main().
#include<iostream>
using namespace std;
void swap(int* a,int* b){
    int c;
    c=*a;
    *a=*b;
    *b=c;
}
int main(){
    int c=10;
    int d=20;
    cout<<c<<" "<<d;
    cout<<endl;
    swap(&c,&d);
    cout<<c<<" "<<d;
}
