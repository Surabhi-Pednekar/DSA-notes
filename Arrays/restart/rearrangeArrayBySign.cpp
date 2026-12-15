#include <vector>
using namespace std;
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        //BRUTEFORCE
        //TC =>O(N)
        //SC=>O(N)
        // vector<int>pos,neg;
        // int n = nums.size();
        // vector<int> ans(n);
        // for(int x :nums){
        //     if(x > 0){
        //         pos.push_back(x);
        //     }
        //     else{
        //         neg.push_back(x);
        //     }
        // }
        // for(int i = 0;i<n/2;i++){
        //     ans[2*i] =pos[i];
        //     ans[2*i+1] =neg[i];
        // }
        // return ans;
        int n = nums.size();
        vector<int> ans(n);
        int posIndx = 0;
        int negIndx =1;
        for(int x:nums){
            if(x > 0){
                ans[posIndx] =x;
                posIndx+=2;
            }
            else{
                ans[negIndx]=x;
                negIndx+=2;
            }
        }
        return ans;
        
    }
};