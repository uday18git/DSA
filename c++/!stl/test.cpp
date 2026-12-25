#include <bits/stdc++.h> 
using namespace std;
vector<int>findSubsequence(vector<int>arr) {
    map<int, vector<int>> ind;
    for (int i = 0; i < arr.size(); ++i) {
        ind[arr[i]].push_back(i);
    }
    
    vector<int> res;
    res.push_back(-1);
    
    for (auto &[_, v] : ind) {
        if (v.size() <= 1) continue;
        
        int cnt = 0;
        for (auto it : v) {
            if (res.back() > it) continue;
            cnt++;
            res.push_back(it);
            if (cnt == v.size() - 1) break;
        }
        
        if (cnt < v.size() - 1) {
            return { -1 }; 
        }
    }
    
    vector<int> fres;
    for (int i = 1; i < res.size(); ++i) {
        fres.push_back(arr[res[i]]);
    }
    
    return fres;

}

int main(){
    vector<int> arr = {2,1,3,1,4,1,3};
    vector<int> ans = findSubsequence(arr);
    for(int i:ans)cout<<i<<" ";
return 0;
}