#include <bits/stdc++.h> 
using namespace std;
int main(){
    int n;
    cin>>n;
    bool hard=false;
    while(n--)
    {
        int temp;
        cin>>temp;
        if(temp)
        {
            hard=true;
            break;
        }
    }
    cout<<(hard?"HARD":"EASY");
return 0;
}