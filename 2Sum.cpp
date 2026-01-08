#include<iostream>
#include<vector>
#include<unordered_map>  // Corrected: Include unordered_map instead of map
#include<string>
using namespace std;

vector<int> twosum(vector<int>& arr, int tar){
    unordered_map<int, int> m; // Declared unordered_map
    vector<int> ans;
    
    for(int i = 0; i < arr.size(); i++){
        int first = arr[i];
        int sec = tar - first;
        
        if(m.find(sec) != m.end()){  // Found the complementary value
            ans.push_back(m[sec]);
            ans.push_back(i);
            break;
        }
        
        m[first] = i;  // Store the index of the current element
    }
    
    return ans;
}

int main(){
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twosum(arr, target);
    
    if(!result.empty()){
        cout << "Indices: " << result[0] << ", " << result[1] << endl;
    } else {
        cout << "No two sum solution found." << endl;
    }
    
    return 0;
}
