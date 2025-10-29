#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void Input(double* a, int n, int i = 0)
{
    if (i == n) return;
    a[i] = -10 + rand() % 21 - (rand() % 100) / 100.0;
    Input(a, n, i + 1);
}

void Print(const double* a, int n, int i = 0)
{
    if (i == n)
    {
        cout << endl;
        return;
    }
    cout << setw(8) << fixed << setprecision(2) << a[i];
    Print(a, n, i + 1);
}

double SumNegative(const double* a, int n, int i = 0)
{
    if (i == n) return 0;
    return (a[i] < 0 ? a[i] : 0) + SumNegative(a, n, i + 1);
}

int IndexMin(const double* a, int n, int i = 1, int minIndex = 0)
{
    if (i == n) return minIndex;
    if (a[i] < a[minIndex]) minIndex = i;
    return IndexMin(a, n, i + 1, minIndex);
}

int IndexMax(const double* a, int n, int i = 1, int maxIndex = 0)
{
    if (i == n) return maxIndex;
    if (a[i] > a[maxIndex]) maxIndex = i;
    return IndexMax(a, n, i + 1, maxIndex);
}

double ProductBetween(const double* a, int n, int minI, int maxI, int i = -1)
{
    if (minI > maxI) swap(minI, maxI);
    if (maxI - minI <= 1) return 0;
    if (i == -1) i = minI + 1;
    if (i >= maxI) return 1;
    return a[i] * ProductBetween(a, n, minI, maxI, i + 1);
}

void SortEven(double* a, int n, int i = 0, int j = 0)
{
    if (i >= n - 1) return;
    if (j >= n) { SortEven(a, n, i + 1, i + 2); return; }

    if ((int)a[i] % 2 == 0 && (int)a[j] % 2 == 0 && a[j] < a[i])
        swap(a[i], a[j]);

    SortEven(a, n, i, j + 1);
}

int main()
{
    srand((unsigned)time(NULL));
    int n;
    cout << "n = ";
    cin >> n;

    double* a = new double[n];
    Input(a, n);

    cout << "\nInitial array:\n";
    Print(a, n);

    double sumNeg = SumNegative(a, n);
    int minI = IndexMin(a, n);
    int maxI = IndexMax(a, n);
    double prod = ProductBetween(a, n, minI, maxI);

    cout << "\nSum of negative elements: " << sumNeg << endl;
    cout << "Product between min and max: " << prod << endl;

    SortEven(a, n);
    cout << "\nModified array:\n";
    Print(a, n);

    delete[] a;
    return 0;
}
