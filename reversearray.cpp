#include<iostream>
using namespace std;
void reverseArray(int arr[], int sz){
    int start=0, end=sz-1;
    while(start<=end){
         swap(arr[start], arr[end]);
         start++;
         end--;
    }
}

int main(){
    int arr[]={3,4,5,6,8,7};
    int sz = 6;

    reverseArray(arr, sz);
    
    cout << "Reversed array is: ";
    for(int i = 0; i < sz; i++){
        cout << arr[i] << " ";
    }
    return 0;
}