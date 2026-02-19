#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int a[5], i, j, temp;

    cout << "\n Enter array element" << endl;
    for (i = 0; i < 5; i++)
    {
        cin >> a[i];
    }
    cout << "\n Unsoreted array";
    for (i = 0; i < 5; i++)
    {
        cout << "\t" << a[i] << endl;
    }
    for (i = 0; i < 5; i++)
    {
        // bubble & selection sort
        // for (j = 0; j < 5; j++)
        // {
        //     if (a[j] > a[j - 1])
        //     {
        //         temp = a[j];
        //         a[j] = a[j - 1];
        //         a[j - 1] = temp;
        //     }
        // }

        // Insertion sort
        int key = a[i];
        j = i-1;
        while ((j>=0)&&(key < a[j]))
        {
            a[j+1] = a[j];
            j--;
        }
        a[j+1]= key;
    }
    cout<<"\n Sorted array"<<endl;
    for ( i = 0; i < 5; i++)
    {
         cout << "\t" << a[i];
        
    }
    return 0;
}