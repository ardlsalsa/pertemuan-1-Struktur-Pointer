#include <iostream>
using namespace std;

int main()
{
    //DEKLARASI VARIABEL
    int *LiPn;
        LiPn = new int;
        *LiPn = 44; //isi variabel = 44

    //Menampilkan isi variabel
    cout << endl;
    cout << "Isi Variabel =  " << *LiPn << endl;
    cout << endl;

    cin.get();
}