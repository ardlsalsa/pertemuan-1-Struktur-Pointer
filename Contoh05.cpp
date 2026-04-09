#include <iostream>
using namespace std;

int main()
{
    int LiN, *LiPn, **LiPpn;
    LiN = 44;

    // inisialisasi pointer LiPn dengan alamat address LiN
    LiPn = &LiN;

    // inisialisasi pointer LiPpn
    LiPpn = &LiPn;

    // menampilkan isi variabel
    cout << endl;
    cout << " Isi variabel [n - *pn - **ppn]   = " 
         << LiN << " - " << *LiPn << " - " << **LiPpn << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

    cout << endl;
    cout << " Alamat variabel [&n - &pn - &ppn] = " 
         << &LiN << " - " << &LiPn << " - " << &LiPpn << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

    cout << endl;
    cout << " Isi variabel dalam HEXA [n-pn-ppn] = " 
         << LiN << " - " << LiPn << " - " << LiPpn << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

    cin.get();
}