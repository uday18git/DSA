#include <bits/stdc++.h> 
using namespace std;
typedef long long int lli;


// logic
// use diagonal elements as a starting point
// if larger number is the row, then two possibilities , row is even or odd , if odd then col is smaller numbers , if even then col is bigger numbers
int main(){
    
    int t;
    cin>>t;
    
    while(t--)
    {
        lli row, col, diag=0,maxi,ans;
        cin>>row>>col;
        maxi=max(row,col);
        diag = maxi*(maxi-1) +1;
        if(maxi==row) // if diagonal element is of row ,  we will have to find col
        {
            if(row%2==0) // if row is a even number
            {
                ans = diag + (row-col);
            }
            else // row is a odd number
            {
                ans = diag - (row-col);
            }
        }
        else // if diagonal element is of column , we will have to find row
        {
            if(col%2==0) // if col is even num
            {
                ans= diag - (col-row);
            }
            else
            {
                ans=diag + (col-row);
            }
        }
        cout<<ans<<" ";
    }
return 0;
}