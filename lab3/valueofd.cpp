#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int a, b, c;
	double d;

	cout << "Enter value of a : " ;
	cin >> a;
	cout << "\nEnter balue of b : " ;
	cin >> b;
	cout << "\nEnter value of c :";
	cin >> c;

	d = ((-b) + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);

	cout << "\nValue of d : " << setprecision(2) << d;

	return 0;
}