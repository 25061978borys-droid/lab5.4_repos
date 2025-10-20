#include <iostream>
#include <cmath>
using namespace std;

double S0(const int N)
{
    double s = 0;
	for (int j = 2; j <= N; j++)
		s += (1.0 * j * (N - j)) / (j * j + (N - j) * (N - j));
	return s;
}
double S1(const int N, const int j)
{
    if (j > N) 
        return 0;
    else
        return (1.0 * j * (N - j)) / (j * j + (N - j) * (N - j)) + S1(N, j + 1);
}
double S2(const int N, const int j)
{
    if (j < 2)
        return 0;
    else
        return (1.0 * j * (N - j)) / (j * j + (N - j) * (N - j)) + S2(N, j - 1);
}
double S3(const int N, const int j, double t)
{
	t = t + (1.0 * j * (N - j)) / (j * j + (N - j) * (N - j));
    if (j >= N)
        return t;
    else
		return S3(N, j + 1, t);
}
double S4(const int N, const int j, double t)
{
	t = t + (1.0 * j * (N - j)) / (j * j + (N - j) * (N - j));
    if (j <= 2)
        return t;
	else
		return S4(N, j - 1, t);

}
    int main()
{
    int N;
    cout << "N = ";
    cin >> N;

    cout << "(iter) S0 = " << S0(N) << endl;
	cout << "(rec up ++) S1 = " << S1(N, 2) << endl;
	cout << "(rec down --) S2 = " << S2(N, N) << endl;
	cout << "(rec up ++ with t) S3 = " << S3(N, 2, 0) << endl;
	cout << "(rec down -- with t) S4 = " << S4(N, N, 0) << endl;
    return 0;
}