
#include <iostream>
#include <string>

using namespace std;

class BankaHesabi {
private:
    string hesap_sahibi;
    double bakiye;

public:
    BankaHesabi(string isim, double ilk_bakiye) {
        hesap_sahibi = isim;
        bakiye = ilk_bakiye;
    }

    void para_yatir(double miktar) {
        if (miktar > 0) {
            bakiye += miktar;
        }
    }

    void para_cek(double miktar) {
        if (miktar > 0 && miktar <= bakiye) {
            bakiye -= miktar;
        }
    }

    void hesabi_yazdir() {
        cout << "=== HESAP BILGILERI ===" << endl;
        cout << "Hesap Sahibi: " << hesap_sahibi << endl;
        cout << "Guncel Bakiye: " << bakiye << " TL" << endl;
    }
};

int main() {
    BankaHesabi hesap1("Ahmet Yilmaz", 1500.0);
    BankaHesabi hesap2("Ayse Demir", 3000.50);

    hesap1.hesabi_yazdir();
    hesap2.hesabi_yazdir();

    cout << "\nIslemler yapiliyor..." << endl;
    hesap1.para_yatir(500.0);
    hesap2.para_cek(1200.0);

    hesap1.hesabi_yazdir();
    hesap2.hesabi_yazdir();

    return 0;
}
