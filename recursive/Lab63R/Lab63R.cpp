// Lab 6_3
// Погонюк Ілля
// Лабораторна робота № 6.3
// Підрахунок непарних елементів. Рекурсія.
// Варіант 12

#include <iostream>
#include <iomanip>
using namespace std;

void Read(int a[], int n, int i);
void Print(const int a[], int n, int i);
int Odd(const int a[], int n, int i);
template <typename T>
int OddTemplate(const T a[], int n, int i);

int main()
{
    int n;
    cout << "n (1..100) = ";
    if (!(cin >> n) || n < 1 || n > 100)
        return 1;

    int a[100];
    cout << "Enter " << n << " numbers: ";
    Read(a, n, 0);
    if (!cin)
    {
        return 1;
    }
    cout << "Array: ";
    Print(a, n, 0);
    cout << endl;
    cout << "Odd = " << Odd(a, n, 0) << endl;
    cout << "OddTemplate = " << OddTemplate(a, n, 0) << endl;

    return 0;
}

void Read(int a[], int n, int i)
{
    if (i == n)
        return;
    cin >> a[i];
    Read(a, n, i + 1);
}

void Print(const int a[], int n, int i)
{
    if (i == n)
        return;
    cout << setw(5) << a[i] << " ";
    Print(a, n, i + 1);
}

int Odd(const int a[], int n, int i)
{
    if (i == n)
        return 0;
    int rest = Odd(a, n, i + 1);
    if (a[i] % 2 != 0)
        return rest + 1;
    return rest;
}

template <typename T>
int OddTemplate(const T a[], int n, int i)
{
    if (i == n)
        return 0;
    int rest = OddTemplate(a, n, i + 1);
    if (a[i] % 2 != 0)
        return rest + 1;
    return rest;
}
