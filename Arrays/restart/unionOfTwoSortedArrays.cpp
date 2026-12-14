#include <vector>
using namespace std;
#include<bits/stdc++.h>
vector < int > sortedArray(vector < int > a, vector < int > b) {
  //bruteforce
  //TC =O(N+M)log(N+M)
  //SC =O(N+M)
  // set<int>st;
  // for(auto x:a){
  //   st.insert(x);
  // }
  // for(auto x:b){
  //   st.insert(x);
  // }
  // vector<int>ans(st.begin(),st.end());
  // return ans;

//OPTIMAL
//TC =O(N+M)
//SC =O(1)
int n = a.size();
int m = b.size();
int i = 0, j = 0;
vector<int> ans;

while (i < n && j < m) {
    if (a[i] <= b[j]) {
        if (ans.empty() || ans.back() != a[i]) {
            ans.push_back(a[i]);
        }
        i++;
    } else {
        if (ans.empty() || ans.back() != b[j]) {
            ans.push_back(b[j]);
        }
        j++;
    }
}

while (i < n) {
    if (ans.empty() || ans.back() != a[i]) {
        ans.push_back(a[i]);
    }
    i++;
}

while (j < m) {
    if (ans.empty() || ans.back() != b[j]) {
        ans.push_back(b[j]);
    }
    j++;
}

return ans;
}