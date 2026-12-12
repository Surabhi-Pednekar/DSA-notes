#include <vector>
using namespace std;
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        //BRUTEFORCE ==>
        //TC =>O(N*K) ==>GIVES TLE
        //SC =>O(1)
        // int n  = nums.size();
        // k =  k % n;
        // for(int t = 0;t <k;t++){
        //     int last  = nums[n-1];
        //     for(int i = n-1;i > 0;i--){
        //         nums[i] = nums[i-1];
        //     }
        //     nums[0] = last;
        // }

        //BETTER 
        //TC =>O(N)
        //SC =>O(N)
        // int n = nums.size();
        // vector<int>ans(n);
        // k = k%n;
        // for(int i = 0;i<n;i++){
        //     ans[(i+k)%n]=nums[i];
        // }
        // nums = ans;

        //OPTIMAL 
        //TC => O(N)
        //SC =>O(1)
        int n = nums.size();
        k = k%n;
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());

    }
};