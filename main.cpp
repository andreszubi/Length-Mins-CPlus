#include <iostream>
#include <iomanip>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main()
{
    double lengthSecs;
    double lengthMins;

    cin >> lengthSecs;

    lengthMins = lengthSecs / 60;

    cout << "60 seconds = 1 minute" << endl;
    cout << fixed << setprecision(1) << lengthSecs << " seconds = " << setprecision(3) << lengthMins << " minutes" << endl;



    return 0;
}