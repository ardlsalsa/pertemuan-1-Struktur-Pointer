#include <iostream>
#include <ctype.h>
using namespace std;

int main()
{
	int Li;
	char *LinamaKu, LNM[8]= {'A','R','D','H','E','L','I','A'};
	cout << " Nama Ku " << endl;
	cout << "~~~~~~~~~~~" << endl;
	for(Li=0; Li<8; Li++)
	{
		LinamaKu = &LNM[Li];
		cout << "	" << *LinamaKu << endl;
	}
	cin.get();
}