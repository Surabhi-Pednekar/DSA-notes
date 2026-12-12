#include <vector>
using namespace std;
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        //BRUTEFORCE =>TC =O(N),SC=O(N)
        // int n = nums.size();
        // set<int>st(nums.begin(),nums.end());
        // int j = 0;
        // for(auto x : st){
        //     nums[j] =x;
        //     j++;
        // }
        // return j;
        //OPTIMAL =>
        //TC =O(N) ,SC=O(1)
        int n =nums.size();
        int j = 0;
        for(int i = 1;i<nums.size();i++){
            if(nums[i]!=nums[j]){
                j++;
                nums[j] =nums[i];
            }
        }
        return j+1;

    }
};