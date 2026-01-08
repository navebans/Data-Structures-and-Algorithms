#include<iostream>
using namespace std;
void printUniqueValues(int arr[],int size){
    cout<<"Unique Values are:";
    for(int i=0;i<size;i++){
        bool isUnique=true;
        for(int j=0; j<size; j++){
            if(i!=j && arr[i]==arr[j]){
                isUnique=false;
                break;
            }
        }
        if(isUnique){
            cout<<arr[i]<<"";
        }
    }
    cout<<endl;

}

int main(){
    int arr[]={4,5,5,7,7,7};
    int sz=6;
    printUniqueValues(arr, sz);
    
    return 0;
}