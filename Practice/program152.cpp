#include <iostream>
using namespace std;

class ArrayX
{
    public:

        int Summation(int Arr[], int iSize)
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt = 0; iCnt < iSize; iCnt ++)
            {
                iSum = iSum + Arr[iCnt];
            }

            return iSum;
        }

};


int main()
{
    int *Brr = NULL;
    int iLength = 0;
    int iCnt = 0;
    int iRet = 0;
    ArrayX aobj ;

    cout<<"Enyter the Number of Elements: \n";
    cin>>iLength;

    Brr = new int[iLength];

    cout<<"Enter Actual elements now: \n";
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        cin>>Brr[iCnt];
    }
    
    cout<<"Elements of Array are:\n";
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        cout<<Brr[iCnt]<<endl;
    }

    iRet = aobj.Summation(Brr,iLength);

    cout<<"Summation is :"<<iRet<<endl;
    
    delete[] Brr;
    
    return 0;
}