#include<iostream>
using namespace std;

void printArray(){
    
    }
    

int main(){
    
    //declare
    int number[15];
    
    //accessing an array
    cout<<"value at 14 index "<< number[0]<<endl;
    //cout<<"value at 20 index "<< number[20]<<endl;
    
    //initializing an array
    
    int second[3] = {5,7,11};
    
    //accessing an element
    cout<<"Value at 2 index"<<second[2] <<endl;
    
    int third[15] = {2,7};
    //n needed for loops
    int n = 15;
    cout<<"printing the array"<<endl;
    
    for(int i=0;i<n;i++){
        cout<<third[i]<<" ";
    }
    

    //initializing all location with 0
    int fourth[10] = {0};
    int n2 = 10;
    cout<<"printing the array"<<endl;
    
    for(int i=0;i<n2;i++){
        cout<<fourth[i]<<" ";
    }
    //initializing all location with 1[not possible below code]
    int fifth[10] = {1};
    
    cout<<"printing the array"<<endl;
    int n3 = 10;
    for(int i=0;i<n3;i++){
        cout<<fifth[i]<<" ";
    }
    cout << endl <<"Everything is fine"<<endl;
    return 0;
}
