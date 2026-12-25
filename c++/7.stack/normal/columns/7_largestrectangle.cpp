// largest rectangle in histogram
#include <bits/stdc++.h>
using namespace std;
// brute force approach will be to 
// pick one element and see how much we can go left and right with that 
// O(n square)

// better solution is using previosu smaller and next smaller
// vector<int> nextSmaller(vector<int> v)
// {
//     vector<int> ans;

//     stack<int> s1;
//     s1.push(v.size()-1);
//     for (int i = v.size() - 1; i >= 0; i--)
//     {

//         while (!(s1.empty()) && !(v[s1.top()] < v[i]))
//         {
//             s1.pop();
//         }
//         if (s1.empty())
//         {
//             ans.push_back(v.size());
//         }
//         else
//         {
//             ans.push_back(s1.top());
//         }
//         s1.push(i);
//     }
//     return ans;
// }
// vector<int> prevSmaller(vector<int> v)
// {
//     vector<int> ans;

//     stack<int> s1;
//     s1.push(0);
//     for (int i = 0; i < v.size(); i++)
//     {

//         while (!(s1.empty()) && (v[s1.top()] >= v[i]))
//         {
//             s1.pop();
//         }
//         if (s1.empty())
//         {
//             ans.push_back(-1);
//         }
//         else
//         {
//             ans.push_back(s1.top());
//         }
//         s1.push(i);
//     }
//     return ans;
// }
// int largestRectangleArea(vector<int> &heights)
// {
//     vector<int> ns, ps;
//     int ans = 0;
//     ns = nextSmaller(heights);
//     ps = prevSmaller(heights);
//     cout<<"ps"<< " ";
//     for(int i=0;i<ps.size();i++)
//     {

//         cout<<ps[i]<<" ";
//     }
//     cout<<"ns"<< " ";
//     for(int i=0;i<ns.size();i++)
//     {

//         cout<<ns[ns.size()-i-1]<<" ";
//     }
    
//     for (int i = 0; i < heights.size(); i++)
//     {
//         ans = max(ans, (ns[ns.size() - i - 1] - ps[i] - 1) * heights[i]);
//     }
//     return ans;
// }
// int main()
// {
//     vector<int> height = {0,9};
//     int a = largestRectangleArea(height);
//     cout<<a;
//     return 0;
// }


// brute force is to checking basically all possible subarrays bro
int largestarea(int arr[], int n) {
  int maxArea = 0;
  for (int i = 0; i < n; i++) {
    int minHeight = INT_MAX;
    for (int j = i; j < n; j++) {
      minHeight = min(minHeight, arr[j]);
      maxArea = max(maxArea, minHeight * (j - i + 1));
    }
  }
  return maxArea;
}
// Time Complexity: O(N*N ) 
// Space Complexity: O(1)

class Solution {
  public:
    int largestRectangleArea(vector < int > & heights) {
      int n = heights.size();
      stack < int > st;
      int leftsmall[n], rightsmall[n];
      for (int i = 0; i < n; i++) {
        while (!st.empty() && heights[st.top()] >= heights[i]) {
          st.pop();
        }
        if (st.empty())
          leftsmall[i] = 0;
        else
          leftsmall[i] = st.top() + 1;
        st.push(i);
      }
      // clear the stack to be re-used
      while (!st.empty())
        st.pop();

      for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && heights[st.top()] >= heights[i])
          st.pop();

        if (st.empty())
          rightsmall[i] = n - 1;
        else
          rightsmall[i] = st.top() - 1;

        st.push(i);
      }
      int maxA = 0;
      for (int i = 0; i < n; i++) {
        maxA = max(maxA, heights[i] * (rightsmall[i] - leftsmall[i] + 1));
      }
      return maxA;
    }
};
// Time Complexity: O( N )
// Space Complexity: O(3N) where 3 is for the stack, left small array and a right small array

