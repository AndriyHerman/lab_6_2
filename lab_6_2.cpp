#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

// Прототипи функцій
void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
int IndexMax(int* a, const int size);
int IndexMin(int* a, const int size);
double AvgMinMaxIndices(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL)); // ініціалізація генератора випадкових чисел

    const int n = 15;
    int a[n];
    int Low = -30;
    int High = 30;

    Create(a, n, Low, High);
    cout << "Array:" << endl;
    Print(a, n);

    double avg = AvgMinMaxIndices(a, n);
    cout << "Index of max element = " << IndexMax(a, n) << endl;
    cout << "Index of min element = " << IndexMin(a, n) << endl;
    cout << "Arithmetic mean of max and min indices = " << avg << endl;

    return 0;
}

// Формування масиву випадковими числами в діапазоні [Low; High]
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// Форматне виведення елементів масиву в рядок
void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// Ітераційний пошук індексу максимального елемента масиву
int IndexMax(int* a, const int size)
{
    int max = a[0];
    int imax = 0;
    for (int i = 1; i < size; i++)
        if (a[i] > max)
        {
            max = a[i];
            imax = i;
        }
    return imax;
}

// Ітераційний пошук індексу мінімального елемента масиву
int IndexMin(int* a, const int size)
{
    int min = a[0];
    int imin = 0;
    for (int i = 1; i < size; i++)
        if (a[i] < min)
        {
            min = a[i];
            imin = i;
        }
    return imin;
}

// Обчислення середнього арифметичного індексів максимального та мінімального елементів
double AvgMinMaxIndices(int* a, const int size)
{
    int imax = IndexMax(a, size);
    int imin = IndexMin(a, size);
    return (imax + imin) / 2.0;
}