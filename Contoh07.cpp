#include <iostream>
using namespace std;

struct LiNode {
    int LiNilaiUTS;
    int LiNilaiUAS;
    int LiN1, LiN2;
};

LiNode *LiP, *LiQ;

int main() {
    LiP = new LiNode;
    LiP -> LiN1 = 99;

    LiQ = new LiNode;
    LiQ -> LiN2 = 78;

    //Menampilkan isi variabel
    cout << endl;
    cout << "Isi Variabel P =  " << LiP -> LiN1 << endl;
    cout << "Isi Variabel Q =  " << LiQ -> LiN2 << endl;
    cout << endl;

    cin.get();
}