#include<iostream>
using namespace std;
int linearsearch(int arr[], int sz, int target){
    for(int i=0; i<sz; i++){
        if(arr[i]== target){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={4,5,2,7,8,6};
    cout<<"Target is at:"<<linearsearch(arr,6, 8);
}