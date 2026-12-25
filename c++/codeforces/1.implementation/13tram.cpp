#include <bits/stdc++.h> 
using namespace std;
int main(){
    int n;
    cin>>n;
    int curr=0;
    int ans=INT_MIN;
    for(int i=0;i<n;i++)
    {
        int out,in;
        cin>>out>>in;
        curr-=out;
        curr+=in;
        ans=max(ans,curr);
    }
    cout<<ans;
return 0;
}