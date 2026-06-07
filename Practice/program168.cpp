#include <iostream>
using namespace std;

#pragma pack(1)

class ArrayX
{
private:
    int *Arr;
    int iSize;

public:
    ArrayX(int X)
    {
        iSize = X;
        Arr = new int[iSize];
    }

    ~ArrayX()
    {
        delete[] Arr;
    }

    void Accept()
    {
        int iCnt = 0;

        cout << "Enter the elements:\n";

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            cin >> Arr[iCnt];
        }
    }

    void Display()
    {
        int iCnt = 0;

        cout << "Elements of array are:\n";

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            cout << Arr[iCnt] << endl;
        }
    }
};

int main()
{
    ArrayX *aobj1 = NULL;
    int iLength = 0;

    cout << "Enter the number of elements:\n";
    cin >> iLength;

    aobj1 = new ArrayX(iLength);   // Create object

    aobj1->Accept();
    aobj1->Display();

    delete aobj1;                  // Free memory
    aobj1 = NULL;

    return 0;
}