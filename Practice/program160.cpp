#include <iostream>
using namespace std;

# pragma pack(1)                    
class ArrayX
{
    public:
        int *Arr;
        int iSize;

        // Parametrise Constructor
        ArrayX(int X)
        {
            cout<<"Inside Constructor\n";

            iSize = X;                      // Chara initalization
            Arr = new int[iSize];           // Resource Allocation Array is the resource
        }

        // Destructor
        ~ArrayX()
        {
            cout<<"Inside Destructor\n";
            delete []Arr;                   // Resource Deallocation
        }
};

int main()
{
    // Static Memory Allocation for Object
    // ArrayX aobj1(5);           

    ArrayX *aobj1  = new ArrayX(5);

    delete aobj1;               // DIstructor call

    cout<<"End of Main\n";

    return 0;
}