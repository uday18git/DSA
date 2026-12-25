#include <bits/stdc++.h> 
using namespace std;
int main(){
    string s;
    cin>>s;
    long long int n=s.length();
    long long int ans=1;
    long long int curr=1;
    for(long long int i=0;i<n-1;i++)
    {
        if(s[i]==s[i+1])
        {
            curr++;
            ans=max(ans,curr);
        }
        else
        {
            curr=1;
        }
    }
    cout<<ans;
    return 0;

}