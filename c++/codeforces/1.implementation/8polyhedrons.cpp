#include <bits/stdc++.h> 
using namespace std;
int main(){
    int t;
    cin>>t;
    int ans=0;
    while(t--)
    {
        string temp;
        cin>>temp;
        if(temp=="Tetrahedron")
        {
            ans+=4;
        }
        else if(temp == "Cube")
        {
            ans+=6;
        }
        else if(temp == "Octahedron")
        {
            ans+=8;
        }
        else if(temp == "Dodecahedron")
        {
            ans+=12;
        }
        else
        {
            ans+=20;
        }
        
    }
    cout<<ans;
return 0;
}