#include <bits/stdc++.h> 
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    bool first=true;
    for(int i=0;i<n;i++)
    {
        if(i%2==0)first=!first;
        for(int j=0;j<m;j++)
        {
            if(i%2==0)
            {
                cout<<"#";
                
            }
            else
            {
                if(first && j==0)
                {
                    cout<<"#";
                    
                    continue;
                }
                else if(!first && j==m-1)
                {
                    cout<<"#";
                    
                    continue;
                }
                cout<<".";
            }
        }
        
        cout<<endl;
    }

return 0;
}