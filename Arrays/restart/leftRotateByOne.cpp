#include <vector>
using namespace std;
class Solution {
public:
    void rotateArrayByOne(vector<int>& nums) {
        //BRUTEFORCE TC=>O(N) SC=>O(N)
        // int n = nums.size();
        // int temp = nums[0];
        // vector<int>ans(n);
        // for(int i = 0;i<n;i++){
        //     ans[i]=nums[i+1];
        // }
        // ans[n-1]=temp;
        // nums = ans;



        //OPTIMAL =>TC =>O(N) SC=>O(1)
        int n = nums.size();
        int temp = nums[0];
        for(int i = 0;i<n;i++){
            nums[i] =nums[i+1];

        }
        nums[n-1] =temp;
       
    }
};