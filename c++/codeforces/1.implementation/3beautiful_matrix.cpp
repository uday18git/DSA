#include <bits/stdc++.h> 
using namespace std;
int main(){
    vector<vector<int>> mat;
    int x,y;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            int temp;
            cin>>temp;
            if(temp==1)
            {
                x=i+1;
                y=j+1;
            }
        }
    }
    x=abs(x-3);
    y=abs(y-3);
    cout<<x+y<<endl; 
return 0;
}