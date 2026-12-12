#include <vector>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        //BRUTEFORCE
        //TC =O(N)
        //SC =O(N)
        // int n = nums.size();
        // vector<int>ans;
        // for(int i =0;i<n;i++){
        //     if(nums[i] != 0){
        //         ans.push_back(nums[i]);
        //     }
        // }
        // while(ans.size() < n){
        //     ans.push_back(0);
        // }
        // nums = ans;

        //OPTIMAL
        //TC =>O(N)
        //SC =>O(1)
        int n = nums.size();
        int j = 0;
        for(int i = 0;i<n;i++){
            if(nums[i] != 0){
                swap(nums[j],nums[i]);
                j++;
            }
        }
        
    }
};