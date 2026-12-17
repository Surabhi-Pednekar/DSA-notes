#include <vector>
#include <map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //BRUTEFORCE
        //TC = O(N*N)
        //SC =O(1)
        // int n = nums.size();
        // for(int i = 0;i<n;i++){
        //     for(int j =i+1;j<n;j++){
        //         if(nums[i]+nums[j] == target){
        //             return {i,j};
        //         }
        //     }
        // }
        // return {-1,-1};

        //BETTER
        //TC =O(NLOGN)
        //SC =O(N)
        int n = nums.size();
        map<int,int>mpp;
        for(int i = 0;i<n;i++){
            int more = target-nums[i];
            if(mpp.find(more)!=mpp.end()){
                return{mpp[more],i};
            }
            mpp[nums[i]] =i;
        }
        return {-1,-1};
    }
};