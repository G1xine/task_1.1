#include<iostream>
using namespace std;

void fib(int n)
{
    if (n == 1)
    {
        cout << 0;
    }

    else if (n == 2)
    {
        cout << 1;
    }

    else
    {
        int a = 0, b = 1, temp;
        cout << a << endl << b << endl;
        
        for (int i = 2; i < n; i++)
        {
            temp = a;
            a = b;
            b = temp + b;
            cout << b << endl;
        }
    }
}

int main()
{
    cout << "Hello, world!" << endl;

    int n;
    cout << "n: ";
    cin >> n;
    
    fib(n);
    return 0;
}