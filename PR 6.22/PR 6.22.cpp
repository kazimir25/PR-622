#include <iostream>
#include <iomanip>
using namespace std;

void Input(int* a, const int size, int i = 0)
{
    if (i == 0)
        cout << " Input " << size << " elements: " << endl;

    if (i < size)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
        Input(a, size, i + 1);
    }
}
void Print(int* a, const int size, int i = 0)
{
    if (i < size)
    {
        cout << setw(4) << a[i];
        Print(a, size, i + 1);
        if (i == size - 1) cout << endl;
    }
}
int Max(int* a, const int size, int i = 0, int maxIndex = -1)
{
    if (i >= size)
        return maxIndex;

    if (a[i] % 2 != 0 && (maxIndex == -1 || a[i] > a[maxIndex]))
        return Max(a, size, i + 1, i);

    return Max(a, size, i + 1, maxIndex);
}
void Swap(int* a, const int size)
{
    int maxIndex = Max(a, size);

    if (maxIndex != -1)
    {
        int temp = a[maxIndex];
        a[maxIndex] = a[size - 1];
        a[size - 1] = temp;
        cout << "Exchange completed: a[" << maxIndex << "] <-> a[" << size - 1 << "]" << endl;
    }
    else
        cout << "No odd elements!" << endl;
}
int main()
{
    const int n = 10;
    int a[n];

    Input(a, n);
    cout << "\nOutput array: " << endl;
    Print(a, n);

    Swap(a, n);

    cout << "\nExchanged array: " << endl;
    Print(a, n);

    return 0;
}