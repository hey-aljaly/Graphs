#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    int numbers[20];
    int range1 = 0, range2 = 0, range3 = 0, range4 = 0;

    srand(time(0));

    for(int i = 0; i < 20; i++)
    {
        numbers[i] = rand() % 100 + 1;

        if(numbers[i] <= 25)
            range1++;
        else if(numbers[i] <= 50)
            range2++;
        else if(numbers[i] <= 75)
            range3++;
        else
            range4++;
    }

    cout << "Random Numbers Generated:\n";
    for(int i = 0; i < 20; i++)
        cout << numbers[i] << " ";

    cout << "\n\nGraph:\n";

    cout << "1-25  : ";
    for(int i = 0; i < range1; i++) cout << "*";

    cout << "\n26-50 : ";
    for(int i = 0; i < range2; i++) cout << "*";

    cout << "\n51-75 : ";
    for(int i = 0; i < range3; i++) cout << "*";

    cout << "\n76-100: ";
    for(int i = 0; i < range4; i++) cout << "*";

    cout << endl;

    return 0;
}