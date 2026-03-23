#include <iostream>
using namespace std;


	int* randArray(int n)
	{
    int* arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        arr[i] = rand();
    }
    return arr;
}

	void foo()
	{
    int *array = new int[100];

    for(int i = 0; i < 100; i++)
    {
        array[i] = i; 
    }
    delete[] array; 
}

int main()
{
    
    double* d_var;
    double* d_array;

    d_var = new double;
    d_array = new double[10];

    cout << "Enter a value: ";
    cin >> *d_var;
    cout << "Value entered: " << *d_var << endl;

    for (int i = 0; i < 10; i++)
    {
        d_array[i] = 1.0;
    }

    cout << "\nArray values:\n";
    for (int i = 0; i < 10; i++)
    {
        cout << d_array[i] << " ";
    }
    cout << endl;

    delete d_var;
    delete[] d_array;

    foo();

    int* arr = randArray(100);

    cout << "\nOdd index elements:\n";
    for (int i = 1; i < 100; i += 2)
    {
        cout << arr[i] << endl;
    }

    cout << "\nIndexes multiple of 3 and 5:\n";
    for (int i = 0; i < 100; i++)
    {
        if (i % 3 == 0 && i % 5 == 0)
        {
            cout << arr[i] << endl;
        }
    }

    cout << "\nAll elements:\n";
    for (int i = 0; i < 100; i++)
    {
        cout << arr[i] << endl;
    }
    delete[] arr;

    return 0;
}