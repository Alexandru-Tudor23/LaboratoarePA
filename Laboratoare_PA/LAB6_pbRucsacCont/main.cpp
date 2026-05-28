#include <iostream>
using namespace std;

struct Obiect {
    double W;
    double p;
    double r;
    int index;
};

void sort(Obiect o[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (o[i].r < o[j].r)
            {
                Obiect aux;
                aux = o[i];
                o[i] = o[j];
                o[j] = aux;
            }
}

void rucsac_1(double w[], double p[], int n, int M, double x[])
{
    int C = 0;

    for (int i = 0; i < n; i++)
        x[i] = 0;

    Obiect o[10];

    for (int i = 0; i < n; i++)
    {
        o[i].W = w[i];
        o[i].p = p[i];
        o[i].r = o[i].p / o[i].W; 
        o[i].index = i;
    }

    sort(o, n);

    for (int i = 0; i < n && C < M; i++)
    {
        if (C + o[i].W <= M)
        {
            C += o[i].W;
            x[o[i].index] = 1;
        }
        else
        {
            x[o[i].index] = (M - C) / o[i].W;
            C = M;
        }
    }
}

int main()
{
    double val = 0;
    int n = 3;
    int M = 3;
    double x[10];
    double  p[] = {2, 4, 5};
    double  w[] = {2, 1, 2.5};
    rucsac_1(w, p, n, M, x);

    for (int i = 0; i < n; i++)
        val += p[i] * x[i];
    
    cout << val;
    return 0;
}