#include <bits/stdc++.h> 
using namespace std;
typedef long long int lli;
typedef vector<int> vi;
typedef vector<lli> vlli;
int main(){
    lli n;
    cin>>n;
    vlli v;
    lli temp;
    lli ans=0;
    for(lli i=0;i<n;i++)
    {
        cin>>temp;
        v.push_back(temp);
    }
    for(lli i=0;i<n-1;i++ )
    {
        if(v[i]>v[i+1])
        {
            ans+=(v[i]-v[i+1]);
            v[i+1]=v[i];
        }
    }
    cout<<ans;
    
return 0;
}