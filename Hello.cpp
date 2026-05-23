#include<iostream>
using namespace std;

int fib(int n, int a, int b)
{
    if (n == 1)
    {
        return a;
    }

    else
    {
        return fib(n - 1, b, b + a);
    }
}

int main()
{
    cout << "Hello, world!" << endl;
    
    int n;
    cout << "n: ";
    cin >> n;
    
    cout << fib(n, 1, 1);
    return 0;
}