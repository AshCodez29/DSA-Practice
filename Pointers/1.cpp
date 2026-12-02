//Split an array into two halves using pointers. 
//Use mid = a + n/2 and print or pass a with n/2, and mid with n - n/2.
#include<iostream>
using namespace std;
void printArray(int* ptr,int size){
    for(int i=0;i<size;i++){
        cout<<*(ptr+i)<<" ";

    }
    cout<<endl;
}
void Split(int*a , int n){
    int* mid=a+(n/2);
    int Left=n/2;
    int Right=n-(n/2);

    cout<<"Right Half";
    printArray(mid,Right);
    cout<<"Left Half";
    printArray(a,Left);
    
}
int main(){
    int arr[]={10,20,30,40,50,60,70,80,90,100};
    int n=sizeof(arr)/sizeof(arr[0]);
    Split(arr,n);
}