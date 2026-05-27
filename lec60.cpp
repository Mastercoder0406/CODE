
// Dynamic programming for
//1fibonacci


int fib[n + 1];
fib[0] = 0;
fib[1] = 1;
for (int i = 2; i <= n; i++)
{
    fib[i] = fib[i - 1] + fib[i - 2];
}
return fib[n];






//2 factorial
class Solution
{
public:
    int factorial(int n)
    {
        // code here
        int fact[n + 1];
        fact[0] = 1;
        fact[1] = 1;
        for (int i = 2; i <= n; i++)
        {
            fact[i] = i * fact[i - 1];
        }
        return fact[n];
    }
};