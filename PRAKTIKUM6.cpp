#include <iostream>

using namespace std;

int main() {
	float IMT, t, b;
	cout << "Masukkan tinggi badan(m): ";
	cin >> t;
	cout << "Masukkan berat badan(kg): ";
	cin >> b;
	IMT = b/(t*t);
	
	if (IMT <= 18.5) {
		cout << "Berat badan(kg): " << b << "\nTinggi badan(m): " << t << "\nIMT = " << IMT << " Termasuk kurus" << endl;
	}
	else if (IMT > 18.5 && IMT <= 25) {
			cout << "Berat badan(kg): " << b << "\nTinggi badan(m): " << t << "\nIMT = " << IMT <<" Termasuk normal" << endl;
	}
	else if (IMT > 25 && IMT <= 30) {
			cout << "Berat badan(kg): " << b << "\nTinggi badan(m): " << t << "\nIMT = " << IMT << " Termasuk gemuk" << endl;
	}
	else
			cout << "Berat badan(kg): " << b << "\nTinggi badan(m): " << t << "\nIMT = " << IMT << " Termasuk kegemukan" << endl;
		
	return 0;
}

