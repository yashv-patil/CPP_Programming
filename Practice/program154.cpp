#include <iostream>
using namespace std;

# pragma pack(1)                    // Added
class ArrayX
{
    public:
        int *Arr;
        int iSize;
};

int main()
{
    ArrayX aobj;

    cout<<sizeof(aobj)<<endl;           //16;

    return 0;
}