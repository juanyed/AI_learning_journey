#include<iostream>
using namespace std;
//hold
void printArray(int arr[],int size){
    //print the array
    cout<<"printing the array"<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"printing done"<<endl;
    
}

int main(){
    //declare
    int number[15];
    //accessing an array
    cout<< "Value at 14 index "<<number[14]<<endl;
    //cout<< "Value at 20 index "<<number[20]<<endl;
    //initializing an array
    int second[3] = {5,7,11};
    cout<< "Value at 2 index "<<second[2]<<endl;
    
    
    int third[15] = {2,7};
    
    printArray(third,15);
    
    
    //intitializing all location with 0
    
  
    int fourth[10] = {0};
    printArray(fourth,10);
    
    
  
    //intitializing all location with 1[not possible with below line]
    int fifth[10] = {1};
    
    
    printArray(fifth,10);
    
    cout<<endl<<"Everrything is fine "<<endl;
    
    return 0;
}
