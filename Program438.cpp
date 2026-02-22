#include <iostream>
using namespace std;

class ArrayX
{
    public:
        int *Arr;
        int iSize;

        ArrayX(int no)
        {
            iSize = no;
            Arr = new int [iSize];
        }

        ~ArrayX()
        {
            delete []Arr;
        }

        void Accept()
        {
            int i = 0;

            cout<<"Enter the element : \n";

            for(i = 0; i < iSize; i++)
            {
                cin>>Arr[i];
            }
        }

        void Display()
        {
            int i = 0;

            cout<<"Elemtnts of the array are : \n";

            for(i = 0; i< iSize; i++)
            {
                cout<<Arr[i]<<"\n";
            }
        }
};

int main()
{

    ArrayX aobj(5);

    aobj.Accept();
    aobj.Display();

    return 0;
}
