#include <iostream>
#include <windows.h> 

using namespace std;

double S0(const int K, const int N)
{
    double s = 0;
    for (int i = K; i <= N; i++)
        s += (1.0 * i * i);
    return s;
}

double S1(const int K, const int N, const int i)
{
    if (i > N)
        return 0;
    else
        return (1.0 * i * i) + S1(K, N, i + 1);
}

double S2(const int K, const int N, const int i)
{
    if (i < K)
        return 0;
    else
        return (1.0 * i * i) + S2(K, N, i - 1);
}

double S3(const int K, const int N, const int i, double t)
{
    t = t + (1.0 * i * i);
    if (i >= N)
        return t;
    else
        return S3(K, N, i + 1, t);
}

double S4(const int K, const int N, const int i, double t)
{
    t = t + (1.0 * i * i);
    if (i <= K)
        return t;
    else
        return S4(K, N, i - 1, t);
}

int main()
{
  
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
   

    int K, N;
    cout << "K = "; cin >> K;
    cout << "N = "; cin >> N;

    double denominator = (1.0 * K * K + 1.0 * N * N);

    if (denominator == 0)
    {
        cout << "K=0 і N=0, результат 0/0 (невизначеність)." << endl;
        cout << "(iter) S0 = 0" << endl;
        cout << "(rec up ++) S1 = 0" << endl;
        cout << "(rec up --) S2 = 0" << endl;
        cout << "(rec down ++) S3 = 0" << endl;
        cout << "(rec down --) S4 = 0" << endl;
    }
    else
    {
        double sum_S0 = S0(K, N);
        double sum_S1 = S1(K, N, K);
        double sum_S2 = S2(K, N, N);
        double sum_S3 = S3(K, N, K, 0);
        double sum_S4 = S4(K, N, N, 0);

        cout << "--- Результат для (sum(i^2)) / (K^2 + N^2) ---" << endl;
        cout << "(iter) S0 = " << sum_S0 / denominator << endl;
        cout << "(rec up ++) S1 = " << sum_S1 / denominator << endl;
        cout << "(rec up --) S2 = " << sum_S2 / denominator << endl;
        cout << "(rec down ++) S3 = " << sum_S3 / denominator << endl;
        cout << "(rec down --) S4 = " << sum_S4 / denominator << endl;
    }

    return 0;
}