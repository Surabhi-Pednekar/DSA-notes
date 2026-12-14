#include <vector>
using namespace std;
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //BRUTEFORCE =>
        //TC = O(N),SC=O(1)
        // int n = nums.size();
        // for(int i = 0;i <=n;i++){
        //     if(find(nums.begin(),nums.end(),i)== nums.end()){
        //         return i;
        //     }
        // }
        // return -1;

        //OPTIMAL 
        //TC=>O(N) ,SC =>O(1)
        int n = nums.size();
        int expectedSum =n*(n+1)/2;
        int sum = 0;
        for(int i = 0; i < n;i++){
            sum =sum+nums[i];
        }
        return expectedSum - sum;
    }
};