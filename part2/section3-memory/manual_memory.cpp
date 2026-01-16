//Manual memory for c++
#include <iostream>
using namespace std;

int main()
{
    // Manual heap allocation
    int *arr = new int[10'000'000];

    for (int i = 0; i < 10'000'000; i++)
    {
        arr[i] = i;
    }

    // Manual free
    delete[] arr;
    arr = nullptr;

    cout << "Done" << endl;
    return 0;
}
