#include<iostream>
using namespace std;
int main()
{
    int x=0;
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            if(s[i]=='+')
            {
                x++;
                break;
            }
            else if(s[i]=='-')
            {
                x--;
                break;
            }
        }
    }
    cout<<x<<endl;

}