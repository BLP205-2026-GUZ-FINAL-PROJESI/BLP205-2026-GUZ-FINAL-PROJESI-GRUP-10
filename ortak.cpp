#include "ortak.h"
#include <iostream>
#include <limits>

using namespace std;

int tamSayiOku(const string& mesaj, int minDeger, int maxDeger) {
    int deger;
    while (true) {
        cout << mesaj;
        if (cin >> deger) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (deger >= minDeger && deger <= maxDeger) {
                return deger;
            }
            cout << "[HATA] Lutfen " << minDeger << " ile " << maxDeger
                      << " arasinda bir deger giriniz.\n";
        } else {
            cout << "[HATA] Gecersiz giris! Lutfen sadece tam sayi giriniz.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

string ayiracTemizle(const string& metin) {
    string sonuc = metin;
    for (size_t i = 0; i < sonuc.size(); ++i) {
        if (sonuc[i] == '|') {
            sonuc[i] = '-';
        }
    }
    return sonuc;
}

string metinOku(const string& mesaj) {
    string giris;
    while (true) {
        cout << mesaj;
        getline(cin, giris);

        // Bastaki ve sondaki bosluklari kirp
        size_t bas = giris.find_first_not_of(" \t\r\n");
        if (bas == string::npos) {
            cout << "[HATA] Bu alan bos birakilamaz. Tekrar deneyiniz.\n";
            continue;
        }
        size_t son = giris.find_last_not_of(" \t\r\n");
        giris = giris.substr(bas, son - bas + 1);
        return ayiracTemizle(giris);
    }
}
