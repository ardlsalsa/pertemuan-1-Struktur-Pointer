#include <iostream>
#include <string>
using namespace std;

//Deklarasi STRUKTUR
struct LiKoordinat
{
	int LiX;
	int LiY;
};
//Prototipe
void Tampil_Posisi(LiKoordinat Posisi);

int main()
{
//Pendefinisian Variabel STRUKTUR
LiKoordinat Posisi;
//Pengaksesan anggota struktur
Posisi.LiX = 56;
Posisi.LiY = 53;
cout << endl;
Tampil_Posisi(Posisi);
cin.get();
}

//Definisi Fungsi TAMPIL POSISI
void Tampil_Posisi(LiKoordinat Posisi)
{
	cout << "Posisi Kordinat X adalah " << Posisi.LiX << endl;
	cout << "Posisi Kordinat Y adalah " << Posisi.LiY << endl;
}
