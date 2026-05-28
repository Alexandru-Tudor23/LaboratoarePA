#include <iostream>
using namespace std;

int max (int a, int b)
{
    return (a > b ? a : b);
}
int rucsac(int n, int M, int w[], int p[])
{
    if (n == 0 || M == 0)
        return 0;
    if (M < 0)
        return -10000000;
    
    return max(rucsac(n-1, M, w, p), rucsac(n-1, M - w[n], w, p) + p[n]);
}

int main()
{
    int n = 3, M = 10;
    int p[] = {10, 30, 20};
    int w[] = {3, 5, 6};

    cout << rucsac(n,M,w,p);
}