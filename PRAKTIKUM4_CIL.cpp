#include <iostream>
using namespace std;

int main() {
	int nilai;
    cout << "Masukkan nilai : ";
    cin >> nilai;

	if (nilai * 2 < 50) {
        nilai += 10;
    }
	if (nilai <= 20 && nilai % 2 == 1) {
		cout << "FIlkom \nUB";
	}
	else if (nilai <= 20) {
		cout << "Filkom \nBrawijaya" << endl;
	}
	if (nilai > 20 && nilai % 2 == 1) {
		cout << "PTIIK \nUB" << endl;
	}
	else if (nilai > 20) {
		cout << "PTIIK \nBrawijaya" << endl;
	}
	
	
	
	
	
	
	
	return 0;
}
