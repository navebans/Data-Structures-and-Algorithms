#include <iostream>
#include <queue>
using namespace std;

class Solution {
public:
     vector<int> maxSlidingWindow(vector<int>& nums, int k){
        deque<int> dq;
        vector<int> res;

        //1st window
        for(int i=0; i<k; i++){ //O(K)
            while (dq.size() > 0 && nums[dq.back()] <= nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }

        for(int i=k; i<nums.size(); i++){ //O(n-K)
            res.push_back(nums[dq.front()]);

            //remove not part of curr wind.
            while(dq.size() > 0 && dq.front() <= i-k){
                dq.pop_front();
            }

            //remove the smaller vals
            while (dq.size() > 0 && nums[dq.back()] <= nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }
        res.push_back(nums[dq.front()]);

        return res;
     }
};
//T.C= O(n)
//S.C =O(n)