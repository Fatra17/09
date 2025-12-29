#include <iostream>

using namespace std;

void pyramid(int height, int variasi);

int main()
{
	int height = 5;
    int variasi;

    cout << "Pilih variasi piramida" << endl;
    cout << "0 = Piramida rata kiri" << endl;
	cout << "1 = Piramida rata kanan" << endl;
    cout << "2 = Piramida center" << endl;
    cout << "Masukkan variasi piramida (0/1/2): ";
	cin >> variasi;

	pyramid(height, variasi);

	system("pause");

	return 0;
}
// fungsi pyramid()
// menggambar piramida menggunakan karakter ASCII 178
// parameter: height – tinggi piramida
// return: void

void pyramid(int height, int variasi)
{
    if (variasi == 0) {
        // Piramida rata kanan
        for (int i = 1; i <= height; i++) {
            for (int j = 1; j <= i; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    else if (variasi == 1) {
        // Piramida rata kanan
        for (int i = 1; i <= height; i++) {
            for (int spasi = height- i; spasi > 0; spasi--) {
                cout << " ";
            }
            for (int j = 1; j <= i; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    else if (variasi == 2) {
        // Piramida center
        for (int i = 1; i <= height; i++) {
            for (int spasi = height - i; spasi > 0; spasi--) {
                cout << " ";
            }
            for (int j = 1; j <= (2 * i - 1); j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
}