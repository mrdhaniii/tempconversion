#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    cout << "--------------------" << endl;
    cout << "--------------------" << endl;
    cout << "Nama : RAHMAT ROMDHANI" << endl;
    cout << "NIM  : 25.11.6588" << endl;
    cout << "Kelas: Informatics 06" << endl;
    cout << "--------------------" << endl;
    cout << "--------------------" << endl;
    // Deklarasi variabel untuk suhu dalam Celsius, Reamur, dan Fahrenheit
    float celsius, reamur, fahrenheit;

    // Input suhu dalam Celsius
    cout << "Konversi Suhu\n";
    cout << "Input Celsius:" << setw(7) << char(248) << "C""\b\b\b\b\b\b";
    cin >> celsius;

    // Menghitung konversi suhu ke Reamur dan Fahrenheit
    reamur = celsius * 4 / 5;
    fahrenheit = (celsius * 9 / 5) + 32;

    // Menampilkan hasil konversi
    cout << "Konversi     :\n";
    cout << setw(18) << reamur << char(248) << "R" << "\n\b";
    cout << setw(18) << fahrenheit << char(248) << "F" << "\n\b";

    return 0;
}