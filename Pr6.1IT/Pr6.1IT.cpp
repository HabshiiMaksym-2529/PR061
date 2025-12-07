#include <iostream>
#include <iomanip> 
#include <cstdlib>  
#include <ctime>    

using namespace std;

void Fill(int* b, int size, int minVal, int maxVal)
{
    for (int i = 0; i < size; i++)
    {
        b[i] = rand() % (maxVal - minVal + 1) + minVal;
    }
}

void Print(const int* b, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << b[i]; 
    }
    cout << endl;
}

int Count(const int* b, int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (b[i] > 0 && b[i] % 2 != 0)
            count++;
    }

    return count;
}

int Sum(const int* b, int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        if (b[i] > 0 && b[i] % 2 != 0)
            sum += b[i];
    }

    return sum;
}

void Zerofication(int* b, int size)
{
    for (int i = 0; i < size; i++)
    {
        if (b[i] > 0 && b[i] % 2 != 0)
            b[i] = 0;
    }
}

int main()
{
    const int SIZE = 23;
    int b[SIZE];

    const int MIN_VAL = -25;
    const int MAX_VAL = 80;

    srand((unsigned)time(nullptr));

    Fill(b, SIZE, MIN_VAL, MAX_VAL);

    cout << "First result" << endl;
    Print(b, SIZE);

    int count = Count(b, SIZE);
    int sum = Sum(b, SIZE);

    Zerofication(b, SIZE);

    cout << endl;
    cout << "Number of filtered elements:       " << count << endl;
    cout << "Summary of filtered elements:      " << sum << endl;

    cout << endl << "Modified result:" << endl;
    Print(b, SIZE);

    return 0;
}