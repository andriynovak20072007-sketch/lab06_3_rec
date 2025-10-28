#include <iostream>
#include <string>
using namespace std;

//Çâè÷àéí³ ôóíêö³¿
void InputArray(int* a, const int n, int i = 0)
{
    if (i >= n) return;               
    cout << "a[" << i << "] = ";
    cin >> a[i];
    InputArray(a, n, i + 1);           
}

void PrintArray(int* a, const int n, int i = 0)
{
    if (i >= n)                     
    {
        cout << endl;
        return;
    }
    cout << a[i] << " ";
    PrintArray(a, n, i + 1);           
}

//Øàáëîíí³ ôóíêö³¿
template <typename T>
void InputArray(T* a, const int n, int i = 0)
{
    if (i >= n) return;
    cout << "a[" << i << "] = ";
    cin >> a[i];
    InputArray(a, n, i + 1);
}

template <typename T>
void PrintArray(T* a, const int n, int i = 0)
{
    if (i >= n)
    {
        cout << endl;
        return;
    }
    cout << a[i] << " ";
    PrintArray(a, n, i + 1);
}
int main()
{
    const int n = 5;
    int A[n];
    double B[n];
    string C[n];
    cout << "enter  " << n << " numbers<int>:" << endl;
    InputArray(A, n);
    cout << "array<int>: ";
    PrintArray(A, n);
    cout << "enter  " << n << " numbers<double>:" << endl;
    InputArray(B, n);
    cout << "array<double>: ";
    PrintArray(B, n);
    cout << "enter  " << n << " numbers<string>:" << endl;
    InputArray(C, n);
    cout << "array<string>: ";
    PrintArray(C, n);
    return 0;
}