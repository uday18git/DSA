#include <bits/stdc++.h> 
using namespace std;
int main(){
    int n;
    cin>>n;
    int ans=0;
    while(n)
    {
        int t = n%10;
        if(t==7 || t==4)
        {
            ans++;
        }
        n/=10;
    }
    if(!ans)
    {
        cout<<"NO";
        return 0;
    }
    while(ans)
    {
        int t=ans%10;
        if(t!=7 && t!=4)
        {
            cout<<"NO";
            return 0;
        }
        ans/=10;
    }
    cout<<"YES";
return 0;
}