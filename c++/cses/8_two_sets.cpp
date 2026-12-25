#include <bits/stdc++.h> 
using namespace std;
typedef long long int lli;
typedef vector<lli> vlli;
typedef vector<int> vi;
int main(){
    lli n;
    cin>>n;

    lli sum = n*(n+1)/2;
    if(sum%2){
        cout<<"NO"<<endl;
    }
    else
    {
        set<lli> s1,s2;
        cout<<"YES"<<endl;
        lli req = sum/2,curr=0;
        for(lli i=n;i>0;i--)
        {
            if(curr+i<=req)
            {
                curr+=i;
                s1.insert(i);
            }
            else
            {
                s2.insert(i);
            }
        }
        lli n1 = s1.size(),n2=s2.size();

        cout<<n1<<endl;
        for(lli num:s1)
        {
            cout<<num<<" ";
        }
        cout<<endl;
        cout<<n2<<endl;
        for(lli num:s2)
        {
            cout<<num<<" ";
        }
    }

return 0;
}