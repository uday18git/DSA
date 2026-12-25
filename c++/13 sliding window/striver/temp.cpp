#include<bits/stdc++.h>
using namespace std;
int find(vector<vector<int>>&arr,int i,int j,int n,int m,bool passed){
    if(i==n-1 && j==m-1)
    {
        if(passed)return arr[n-1][m-1];
        else
        {
            cout<<"not found"<<endl;
        }
    }

    // down
    int down;
    if(arr[i+1][j]<0)
    {
        if(!passed)
        {
            down=find(arr,i+1,j,n,m,true);
        }
        else
        {
            down= INT_MIN;
        }
    }
    else
    {
        down =find(arr,i+1,j,n,m,passed)+arr[i+1][j];
    }
    //right
    int right;
    if(arr[i][j+1]<0)
    {
        if(!passed)
        {
            right = find(arr,i+1,j,n,m,true);
        }
        else
        {
            down = INT_MIN;
        }
    }
    else
    {
        right =find(arr,i,j+1,n,m,passed)+arr[i][j+1];   
    }
    return max(right,down);
}
int main()
{
    vector<vector<int>> arr(3,vector<int>(3));
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            int temp;
            cin>>temp;
            arr[i][j]=temp;
        }
    }
    cout<<find(arr,0,0,3,3,false);
    return 0;
}