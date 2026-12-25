// #include <bits/stdc++.h> 
// using namespace std;
// typedef long long int lli;
// typedef vector<lli> vlli;
// typedef vector<int> vi;
// int main(){
//     string s;
//     cin>>s;
//     vi count(24,0);
//     int c1=0;
//     for(char x:s)
//     {
//         count[x-'a']++;
//         if((count[x-'a'])%2)
//         {
//             c1++;
//         }
//         else if(c1)
//         {
//             c1--;
//         }
//     }
//     // cout<<c1<<endl;
//     // if more than 1 odd count chars  , even size and theres a count, odd size and number 
//     if((c1>1 ) || (c1 && !((s.size())%2)) || (!c1 && ((s.size())%2)))
//     {
//         cout<<"NO SOLUTION"<<endl;
//     }
//     else // constructing the palindrome solution
//     {
//         char mid;
//         for(int i=0 ; i < count.size() ; i++)
//         {
//             if(count[i]==1)
//             {
//                 mid = 'a'+i;
//             }
//         }
//         string p = (s.size() % 2)?"":to_string(mid);
//         for(int i=0;i<count.size();i++)
//         {
//             // fill code here 
//         }
//     }


// return 0;
// }

#include <bits/stdc++.h>
using namespace std;

// function to construct a palindromic string
string solve(string S)
{
    int N = S.length();
    string ans(N, ' ');

    // frequency array to count the occurrence of each
    // character
    int freq[26] = {};
    for (int i = 0; i < N; i++) {
        freq[S[i] - 'A'] += 1;
    }

    // Count the number of character having odd frequency
    int cnt = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 != 0) {
            cnt += 1;
        }
    }

    // If more than one characters have odd frequency, then
    // no solution exists
    if (cnt > 1)
        return "NO SOLUTION";

    int left = 0, right = N - 1;
    for (int i = 0; i < N; i++) {
        if (freq[S[i] - 'A'] % 2 == 1) {
            ans[N / 2] = S[i];
            freq[S[i] - 'A'] -= 1;
        }
        while (freq[S[i] - 'A'] > 0) {
            ans[left++] = ans[right--] = S[i];
            freq[S[i] - 'A'] -= 2;
        }
    }
    return ans;
}

int main()
{
    // Sample Input
    string S;
    cin>>S;
    cout << solve(S) << endl;
    return 0;
}