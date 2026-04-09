#include <iostream>
using namespace std;

int main() 
{
    string Linama, Linim;
    int LijumlahMK;

    cout << "=== INPUT DATA MAHASISWA ===" << endl;
    cout << "Nama : ";
    getline(cin, Linama);
    cout << "NIM  : ";
    getline(cin, Linim);

    cout << "Jumlah Mata Kuliah : ";
    cin >> LijumlahMK;

    string *LinamaMK = new string[LijumlahMK];
    int *LIsks = new int[LijumlahMK];
    float *Linilai = new float[LijumlahMK];

    for(int Li = 0; Li < LijumlahMK; Li++) 
	{
        cout << "\nMata Kuliah ke-" << Li+1 << endl;
        cin.ignore();
        cout << "Nama MK : ";
        getline(cin, LinamaMK[Li]);
        cout << "SKS     : ";
        cin >> LIsks[Li];
        cout << "Nilai   : ";
        cin >> Linilai[Li];
    }

    float LitotalNilai = 0;
    int LitotalSKS = 0;

    for(int Li = 0; Li < LijumlahMK; Li++) 
	{
        LitotalNilai += Linilai[Li] * LIsks[Li];
        LitotalSKS += LIsks[Li];
    }

    float Liipk = LitotalNilai / LitotalSKS;

    cout << "\n=== KARTU HASIL STUDI ===" << endl;
    cout << "Nama : " << Linama << endl;
    cout << "NIM  : " << Linim << endl;

    cout << "\nDaftar Mata Kuliah:" << endl;
    for(int Li = 0; Li < LijumlahMK; Li++) 
	{
        cout << Li+1 << ". " << LinamaMK[Li]
             << " | SKS: " << LIsks[Li]
             << " | Nilai: " << Linilai[Li] << endl;
    }

    cout << "\nIPK = " << Liipk << endl;

    return 0;
}