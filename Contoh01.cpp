#include <iostream>
#include <string>
using namespace std;

int main()
{
//Deklarasi STRUKTUR
struct LiMATAKULIAH
{
	string Linama;
	int Lisks;
	char Lihuruf;
	float Liangka;
};
//Pendefinisian STRUKTUR
LiMATAKULIAH Data_MK;
//Pengaksesan anggota struktur
Data_MK.Linama = " Algoritma Dan Pemograman 2";
Data_MK.Lisks = 3;
Data_MK.Lihuruf = 'A';
Data_MK.Liangka = 4.00;
cout<< endl;
cout<< endl;
cout<< "Mata Kulia = " << Data_MK.Linama << endl;
cout<< "Jumlah sks = " << Data_MK.Lisks << endl;
cout<< "Nilai = " << Data_MK.Lihuruf << endl;
cout<< "Indeks = " << Data_MK.Liangka << endl;
cin.get();
}