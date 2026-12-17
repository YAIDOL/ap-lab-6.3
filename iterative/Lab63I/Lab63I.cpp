// Lab 6_3
// Погонюк Ілля
// Лабораторна робота № 6.3
// Підрахунок непарних елементів. Ітерація.
// Варіант 12

#include <iostream>
#include <iomanip>
using namespace std;

void Read(int a[], int n);
void Print(const int a[], int n);
int Odd(const int a[], int n);
template <typename T>
int OddTemplate(const T a[], int n);

int main()
{
    int n;
    cout << "n (1..100) = ";
    if (!(cin >> n) || n < 1 || n > 100)
        return 1;

    int a[100];
    cout << "Enter " << n << " numbers: ";
    Read(a, n);
    if (!cin)
    {
        return 1;
    }
    cout << "Array: ";
    Print(a, n);
    cout << endl;
    cout << "Odd = " << Odd(a, n) << endl;
    cout << "OddTemplate = " << OddTemplate(a, n) << endl;

    return 0;
}

void Read(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
}

void Print(const int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << setw(5) << a[i] << " ";
    }
}

int Odd(const int a[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
            count++;
    return count;
}

template <typename T>
int OddTemplate(const T a[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
            count++;
    return count;
}
