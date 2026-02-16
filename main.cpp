#include <iostream>
#include <string>
using namespace std;

const int ARRAY_SIZE = 5;

//creating functino prototypes
string* reverseArray(string* arr, int size);
void displayArray(const string* arr, int size);

//creating dynamic string array, populating it wth names,reversing arrays showing results

int main() 
{
    string* names = new(nothrow) string [ARRAY_SIZE];

    if (names == nullptr)
    {
        cout << "Error: memory allocation failed." << endl;
        return 1;
    }

    *(names + 0) = "Janet";
    *(names + 1) = "Jeffe";
    *(names + 2) = "Jin";
    *(names + 3) = "Joe";
    *(names + 4) = "Junio"; 

    cout << "Original array: "; 
    displayArray(names, ARRAY_SIZE);

    reverseArray(names, ARRAY_SIZE);
    
    cout << endl;
    cout << "Reversed array: "; 
    displayArray(names, ARRAY_SIZE);

    delete [] names;
    names = nullptr;

    return 0; 
} 
//reverseArray that will reverse the elemnts of dynamic string array using pointer notation and is going to return pointer to the modified array
string* reverseArray(string* arr, int size)
{
    for (int i = 0; i < size /2; i++)
    {
        string temp = *(arr + i);
        *(arr + i) = *(arr + (size - 1 - i));
        *(arr + (size - 1 - i)) = temp;
    }
    return arr;
} 

void displayArray(const string* arr, int size) 
{
    for (int i = 0; i < size; i++)
    {
        cout << *(arr + i) << " ";
    }

    cout << endl;
}