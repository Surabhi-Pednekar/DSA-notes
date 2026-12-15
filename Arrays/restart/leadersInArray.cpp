#include <vector>
using namespace std;
vector<int> findLeaders(vector<int> &elements, int n) {
//BRUTEFORCE =>
//TC =O(N^2)
//SC =O(1)
//    vector<int>ans;
//    for(int i = 0;i<n;i++){
//       bool leader = true;
//      for(int j=i+1;j<n;j++){
//        if(elements[i] <= elements[j]){
//          leader = false;
//          break;
//        }
//      }
//      if(leader){
//        ans.push_back(elements[i]);
//      }
//    }
//    return ans;

//OPTIMAL
  //TC =O(N)
  //SC=O(1)
  vector<int>ans;
  int maxRight = INT_MIN;
  for(int i =n-1;i>=0;i--){
    if(elements[i] > maxRight){
      ans.push_back(elements[i]);
      maxRight = elements[i];
    }
  }
  reverse(ans.begin(),ans.end());
  return ans;
}