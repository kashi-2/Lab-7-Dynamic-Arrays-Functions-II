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


    return 0; 
}