#include <iostream>
using namespace std;

class Vector
{
public:
    int size;
    int capacity;
    int *arr1;

    Vector()
    {
        size = 0;
        capacity = 1;
        arr1 = new int[capacity];
    }

    void add(int ele)
    {
        if (size == capacity)
        {
            capacity *= 2;
            int *arr2 = new int[capacity];
            for (int i = 0; i < size; i++)
            {
                arr2[i] = arr1[i];
            }
            delete[] arr1;
            arr1 = arr2;
        }
        arr1[size++] = ele;
    }

    void print()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr1[i] << " ";
        }
        cout << endl;
    }

    int get(int idx)
    {
        if (size == 0)
        {
            cout << "Vector is empty" << endl;
            return -1; // or throw an exception
        }
        if (idx >= size || idx < 0)
        {
            cout << "Index out of bounds" << endl;
            return -1; // or throw an exception
        }
        return arr1[idx];
    }

    void remove()
    {
        if (size == 0)
        {
            cout << "Vector is empty" << endl;
            return; // or throw an exception
        }
        size--;
    }
};

int main()
{
    Vector v;
    cout << endl
         << "Size of vector is: " << v.size << " " << "Capacity of vector is: " << v.capacity << endl;
    v.add(10);
    v.print();
    cout << endl
         << "Size of vector is: " << v.size << " " << "Capacity of vector is: " << v.capacity << endl;
    v.add(20);
    v.print();
    cout << endl
         << "Size of vector is: " << v.size << " " << "Capacity of vector is: " << v.capacity << endl;
    v.add(30);
    v.print();

    cout << endl
         << "Element at index 0 is: " << v.get(0) << endl;
    cout << endl
         << "Element at index 1 is: " << v.get(1) << endl;
    cout << endl
         << "Element at index 2 is: " << v.get(2) << endl;

    cout << endl;
    v.remove();
    v.print();

    return 0;
}