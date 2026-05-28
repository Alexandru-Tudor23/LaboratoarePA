#include <list>
#include <iostream>
#include <cmath>
#include <cstring>

using namespace std;

int getLgMax(char cuv[][256], int n)
{
    int max = strlen(cuv[0]);
    for (int i = 1; i < n; i++)
    {
        if (strlen(cuv[i]) > max)
            max = strlen(cuv[i]);
    }

    return max;
}

void radixSort(char cuv[][256], int n)
{
    list<char*> pachete[256];

    int d = getLgMax(cuv, n);

    for (int i = d - 1; d >= 0; d--)
    {
        for (int j = 0; i < n; i++)
        {
            char c = 0;
        }
    }
}

int main()
{
    char cuv[20][256];
    int i, n;

    cout << "Numar cuvinte: ";
    cin >> n;

    for (i = 0; i < n; i++)
        cin >> cuv[i];
    
    radixSort(cuv, n);

    for (i = 0; i < n; i++)
        cout << cuv[i] << ' ';

}

