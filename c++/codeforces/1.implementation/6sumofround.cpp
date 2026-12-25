#include <bits/stdc++.h> 
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--)
    {
        int temp;
        cin>>temp;
        int m=1;
        vector<int> ans;
        while(temp)
        {
            int rem = temp%10;
            if(rem)
            {
                ans.push_back(rem*m);
            }
            m=m*10;
            temp/=10;
        }
        cout<<ans.size()<<endl;
        for(int i:ans)cout<<i<<" ";
        cout<<endl;
    }
    return 0;
}