class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //Bruteforce  TC =>O(N^2) SC => O(1)
        //Iterate over the length of array while maintaining count variable
        // int n = nums.size();
        // for(int i = 0;i <n;i++){
        //     int count = 0;
        //     for(int j = 0;j<n;j++){
        //         if(nums[i] == nums[j]){
        //             count++;
        //         }
        //     }
        //     if(count > n/2){
        //         return nums[i];
        //     }
        // }
        // return -1;

        //BETTER TC => O(NlogN)+O(N) SC=>O(N)
        //create a hashmap and iterate over the array to store values of array corresponding its frequency in hashmap .once done with filling values iterate over hashmap to check whose frequency is greater than n/2 and return its value i.e. first element
        // unordered_map<int,int>mp;
        // int n = nums.size();
        // map<int,int>mpp;
        // for(int i = 0;i < n;i++){
        //     mpp[nums[i]]++;
        // }
        // for(auto it :mpp){
        //     if(it.second > n/2){
        //         return it.first;
        //     }
        // }
        // return -1;

        //OPTIMAL => TC O(N)  SC=>O(1)
        // int n = nums.size();
        // int count = 1;
        // int majorityElement = nums[0];
        // for(int i = 1; i < n;i++){
        //     if(count == 0){
        //         majorityElement = nums[i];
        //         count++;
        //     }
        //     else if(nums[i] == majorityElement){
        //         count++;
        //     }
        //     else{
        //         count--;
        //     }
        // }
        // return majorityElement;
        
}
};