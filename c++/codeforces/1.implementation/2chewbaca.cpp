// ok problem
#include <bits/stdc++.h> 
using namespace std;

int main(){
    string x;
    cin>>x;
    int n=x.size();
    int temp = x[0]-'0';
    if(temp > 4 && temp<9)
    {
        x[0] = 9-temp +'0';
    }
    for(int i=1;i<n;i++)
    {
        int temp = x[i]-'0';
        if(temp>4)
        {
            x[i] = 9-temp +'0';
        }
    }
    cout<<x;
return 0;
}