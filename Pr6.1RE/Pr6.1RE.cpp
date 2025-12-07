#include <iostream>
#include <iomanip> 
#include <cstdlib>  
#include <ctime>    

using namespace std;

void Fill(int* b, int size, int minVal, int maxVal, int i)
{
    b[i] = rand() % (maxVal - minVal + 1) + minVal;
    if (i < size - 1)
    {
        Fill(b, size, minVal, maxVal, i + 1);
    }
}

void Print(const int* b, int size, int i)
{
    cout << setw(4) << b[i];
    if (i < size - 1)
    {
        Print(b, size, i + 1);
    }
    else
    {
        cout << endl;
    }
}

int Count(const int* b, int size, int i)
{

    if (i < size )
    {
        if (b[i] > 0 && b[i] % 2 != 0)
            return 1 + Count(b, size, i + 1);
        else
            return Count(b, size, i + 1);
    }
    else
    {
        return 0;

    }
}

int Sum(const int* b, int size, int i)
{
    if (i < size)
    {
        if (b[i] > 0 && b[i] % 2 != 0)
            return b[i] + Sum(b, size, i + 1);
        else
            return Sum(b, size, i + 1);
    }
    else
    {
        return 0;

    }
}

void Zerofication(int* b, int size, int i)
{
    if (b[i] > 0 && b[i] % 2 != 0)
    {
        b[i] = 0;
    }

    if (i < size - 1)
    {
        Zerofication(b, size, i + 1);
    }

}

int main()
{
    const int SIZE = 23;
    int b[SIZE];

    const int MIN_VAL = -25;
    const int MAX_VAL = 80;

    srand((unsigned)time(nullptr));

    Fill(b, SIZE, MIN_VAL, MAX_VAL, 0);

    cout << "First result" << endl;
    Print(b, SIZE, 0);

    int count = Count(b, SIZE, 0);
    int sum = Sum(b, SIZE, 0);

    Zerofication(b, SIZE, 0);

    cout << endl;
    cout << "Number of filtered elements:       " << count << endl;
    cout << "Summary of filtered elements:      " << sum << endl;

    cout << endl << "Modified result:" << endl;
    Print(b, SIZE, 0);

    return 0;
}
