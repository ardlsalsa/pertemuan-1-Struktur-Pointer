#include <iostream>
#include <string> 
#include <iomanip>
using namespace std;
//nama struct
struct Lipelanggan_toko
{
	string Linama[20],Lialamat[20],Likelamin[2],Litelp[20];
	int Liumur[3];
};
Lipelanggan_toko data;
int main()
{
int Lijumlah,Li;
cout << endl;
cout << "INPUT DATA PELANGGAN\n";
cout << "Jumlah Pelanggan : ";cin>>Lijumlah;
// input Data
for (Li=1;Li<=Lijumlah;Li++)
{
	cout << endl;
	cout << "Nama Pelanggan Toko : "; cin >>  data.Linama[Li];
	cout << "Alamat Pelanggan Toko : "; cin >> data.Lialamat[Li];
	cout << "Umur Pelanggan Toko : "; cin >> data.Liumur[Li];
	cout << "Jenis Kelamin Pelanggan (L/P) : "; cin >> data.Likelamin[Li];
	cout << "No Telp. Pelanggan : "; cin >> data.Litelp[Li];
	cout << endl;
}
cout << endl; //Menampilkan Data
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
cout << "		Data Pelanggan Toko: "<<endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
cout << "| Nama	| Alamat | Umur | Kelamin | No telp |"<<endl;
cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
for(Li=1; Li<Lijumlah+1; Li++)
{
	 cout << setw(5) << data.Linama[Li]<< setw(10) << data.Lialamat[Li]<< setw(10) << data.Liumur[Li];
     cout << setw(10) << data.Likelamin[Li]<< setw(10) << data.Litelp[Li];
     cout << endl;
}
cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
cout<<endl;
cin.get();
}