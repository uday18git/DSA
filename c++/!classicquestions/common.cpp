// count digits in a number

#include <bits/stdc++.h>
using namespace std;

int countDigits(int n)
{
    int cnt = 0;

    while (n != 0)
    {
        cnt = cnt + 1;
        n = n / 10;
    }
    return cnt;
}

// int main() {
//     int N = 329823;
//     cout << "N: "<< N << endl;
//     int digits = countDigits(N);
//     cout << "Number of Digits in N: "<< digits << endl;

//     // optimal approach

//     int ans= (int)log10(N)+1;
//     cout<<ans<<" ";
//     return 0;
// }

// reverse a number

int main()
{
    int n;
    cin >> n;
    int revNum = 0;
    while (n)
    {
        int x = n % 10;
        n /= 10;
        revNum *= 10;
        revNum += x;
    }
    cout << revNum;
}

// check palindrome
// if number , reverse with above logic and compare , if equal then pali
// if string , two pointer method
// gcd of 2 numbers
int gcd(int a, int b)
{
    if (!b)
    {
        return a;
    }
    return gcd(b, (a % b));
}




// gcd of a array
int findGCD(int arr[], int n)
{
    int result = arr[0];
    for (int i = 1; i < n; i++)
    {
        result = gcd(arr[i], result);
        if (result == 1)
        {
            return 1;
        }
    }
    return result;
}

// armstrong numbers
bool isArmstring(int num)
{
    int k = to_string(num).length();
    int sum = 0;
    int n = num;
    while (n)
    {
        int x = n % 10;
        sum += pow(x, k);
        n /= 10;
    }
    return sum == num;
}

// print all divisors
// A brute force approach would be to iterate from 1 to n checking each value if it divides n without leaving a remainder.
// optimal is to check till only sqrt(n)
                                
vector<int> findDivisors(int n) {
    vector<int> divisors; 
    int sqrtN = sqrt(n); 
    for (int i = 1; i <= sqrtN; ++i) { 
        if (n % i == 0) { 
            divisors.push_back(i); 
            if (i != n / i) {
                divisors.push_back(n / i); 
            }
        }
    }
    return divisors; 
}



// 1 is not prime , i repeat 1 is not prime!!!!!!
// prime
bool isPrime(int num)
{
    if (num <= 1)
        return false;
    int sqr = sqrt(num);
    for (int i = 2; i <= sqr; i++)
    {
        if (num % i == 0)
            return false;
    }
    return true;
}

// to print prime numbers until a specific number
void primeSieve(int n)
{
    int prime[100] = {0};
    for (int i = 2; i <= n; i++) // for each in 2 to n , if prime[i] == 0 , means it is a prime ,  we have to go till sqrt of n that will be enough because we are 
    {
        if (prime[i] == 0)
        {
            for (int j = i * i; j <= n; j += i)
            {
                prime[j] = 1; // 1 means non prime
            }
        }
    }
    for (int i = 2; i <= n; i++)
    {
        if (prime[i] == 0)
        {
            cout << i << " ";
        }
    }
    cout << endl;
}


class Solution {
public:
    int countPrimes(int n) {
        vector<int> prime(n,0);
        if(n==0 || n==1)return 0;
        for(int i=2;i<sqrt(n);i++)
        {
            if(prime[i]==0)
            {
                for(int j=i*i;j<n;j+=i)
                {
                    prime[j]=1;
                }
            }
        }
        int cnt=0;
        for(int i=2;i<n;i++)
        {
            if(prime[i]==0)
            {
                cnt++;
            }
        }
        return cnt;
    }
};


// in salting we add a random value called salt before hashing
// map doesnt use hashing it uses a red black tree bro ,
// unordered map uses hashing so it has a O(1) complexity brooooo

// reverse array using recursion

void reverseArray(int arr[], int start, int end)
{
    if(start<end)
    {
        swap(arr[start],arr[end]);
        reverseArray(arr,start+1,end-1);
    }
}

// pow x,n

class Solution {
public:

    // LOGIC - 
    // WHENEVER N%2==0 WE WILL MULTIPLY X BY ITSELF AND DIVIDE N/2
    // ELSE WE WILL MULTIPLE ANS BY X AND N=N-1
    // THIS WE WILL DO UNTIL N==0
    double myPow(double x, int n) {
        long long int power=abs(n);
        double ans=1;
        while(power)
        {
            if(power%2==0)
            {
                x*=x;
                power/=2;
            }
            else
            {
                ans*=x;
                power--;
            }
        }
        if(n<0)ans = (double)1/ans;
        return ans;
    }
};