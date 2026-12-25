// OK PROBLEM
#include <bits/stdc++.h> 
using namespace std;
int main(){
    int n;
    cin>>n;
    int mini=INT_MAX;
    int minidx=0,maxidx=0;
    int maxi=INT_MIN;
    int swaps=0;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        if(temp<=mini)
        {
            mini=temp;
            minidx=i;
        }
        if(temp>maxi)
        {
            maxi=temp;
            maxidx=i;
        }
    }
    swaps+=(n-1-minidx);
    swaps+=(maxidx);
    cout<<(maxidx>minidx?swaps-1:swaps);
return 0;
}