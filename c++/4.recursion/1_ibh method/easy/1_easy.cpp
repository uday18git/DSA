// I-B-H method easy
#include<iostream>
using namespace std;
int sumation(int n)
{
    if(n==1)
    {
        return 1;
    }
    int sum=n;
    sum += sumation(n-1);
    return sum;
}
int factorial(int n)
{
    if(n==0)
    {
        return 1;
    }
    int fact = n*factorial(n-1);
    return fact;
}

long long int fact(long long int n)
{
    long long int res = 1;
    for(long long int i = 2; i <= n; i++)
        res *= i;
    return res;
}

// for factorial and other recursive stuff for large inputs it is best to use iterative approach , because it cause stack overflow
// so optimal approach will be iterative.
// in fact factorial aint that easy buddy , for big numbers , u need to use an array method to multiply , like manually multiply..
void multiply(vector<int>&digits,int x)
{
    int n=digits.size();
    int carry=0;
    int curr;
    for(int i=0;i<n;i++)
    {
        curr=digits[i]*x + carry;
        carry=curr/10;
        digits[i] = curr%10;
    }
    while (carry > 0) {
        digits.push_back(carry % 10);
        carry /= 10;
    }
}

void factorial(int n)
{
    // Write your code here
    vector<int> digits;
    digits.push_back(1);
    for(int i=2;i<=n;i++)
    {
        multiply(digits,i);
    }
    int l = digits.size();
    for(int i=l-1;i>=0;i--)
    {
        cout<<digits[i];
    }
    
}

// 1
//2
// 3
// 6
//

// 3628800
//      11
//     800

int fibonacci(int n)
{
    if(n<=0)
    {
        return 0;
    }
    else if(n==1)
    {
        return 1;
    }
    int fib;
    fib = fibonacci(n-1)+fibonacci(n-2);
    return fib;
}


void dec(int n)
{
    if(n==0)
    {
        return;
    }
    cout<<n<<endl;
    dec(n-1);
}
void inc(int n)
{
    
    if(n==0)
    {
        return;
    }
    
    inc(n-1);

    cout<<n<<endl;
    
}
int main(){
int n;
cin>>n;
inc(n);
return 0;
}
