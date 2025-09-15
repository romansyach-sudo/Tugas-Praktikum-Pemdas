#include <iostream>
#include <string>
using namespace std;

int main() {
	
    string regnama, regpass;
    string lognama, logpass;

    cout << "Masukkan Nama: ";
    getline(cin, regnama);
    cout << "Masukkan Password: ";
    getline(cin, regpass);

    cout << "\nMasukkan Nama: ";
    getline(cin, lognama);
    cout << "Masukkan Password: ";
    getline(cin, logpass);

    if (lognama == regnama && logpass == regpass) {
        cout << "\n\tBiodata Mahasiswa" << endl;
        cout << "\nNama: " << lognama << endl;
        cout << "Password: " << logpass << endl;
        cout << "NIM: 255150300111041" << endl;  
        cout << "Prodi: Teknik Komputer" << endl;
        cout << "Fakultas: Ilmu Komputer" << endl;
    } else {
        cout << "\nData tak ditemukan" << endl;
    }

    return 0;
}
