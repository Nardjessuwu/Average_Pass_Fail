#include <iostream>
using namespace std;

void ReadMarks(int Marks[])
{

    cout << "Enter the first mark: " << endl;
    cin >> Marks[0];
    cout << "Enter the second mark: " << endl;
    cin >> Marks[1];

    cout << "Enter the third mark: " << endl;
    cin >> Marks[2];

}

int CalculateAverage(int Marks[])
{

    return (Marks[0] + Marks[1] + Marks[2]) / 3;

}



int main()
{
    
    int Marks[2];

    ReadMarks(Marks);
    CalculateAverage(Marks);

    if (CalculateAverage(Marks) >= 50)
    {
        cout << "u've passed the exam! " << endl;
    }
    else { cout << "u've failed the exam:( " << endl; }

    return 0;

}