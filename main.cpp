#include <iostream>
using namespace std;

string vardai[100];
int stud_pazymiai[100][10];
int mokiniukiekis = 0;


void Ivesti_mok_ir_paz() {
    cout << "===Ivesti mokinio varda===" << endl;
    cin >> vardai[mokiniukiekis];
    cout << "Iveskite 10 pazymiu: " << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Pazymys " << i + 1 << ": ";
        cin >> stud_pazymiai[mokiniukiekis][i];
    }
    mokiniukiekis++;
    cout << "Mokinys ir jo pazymiai sekmingai ivesti!" << endl;
    cout << endl;
}

void Rodyti_visus() {
    cout << "===Paziureti visu mokiniu sarasa + jos pazymius===" << endl;

    if (mokiniukiekis == 0) {
        cout << "Deja, sarasas tuscias!" << endl;
        cout << endl;
    }else{
        for (int i = 0; i < mokiniukiekis; i++) {
            cout << "Mokinys " << i + 1 <<  ": " << vardai[i] << ", turi tokius pazymius: ";
            for (int j = 0; j < 10; j++) {
                cout << stud_pazymiai[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
        cout << "Visos mokinius ir jos pazymiai sekmningai matosi!" << endl;
        cout << endl;
    }
}
void Atnaujinti_paz() {
    if (mokiniukiekis == 0) {
        cout << "Deja, sarasas tuscias!" << endl;
    }else {
        cout << "===Mokiniu sarasas===" << endl;
        for (int i = 0; i < mokiniukiekis; i++) {
            cout << i + 1 << ". " << vardai[i] << endl;
        }
        int pasirinktas_mok;
        cout << "Pasirinkite mokinio numeri: " << endl;
        cin >> pasirinktas_mok;
        pasirinktas_mok--;
        if (pasirinktas_mok < 0 || pasirinktas_mok >= mokiniukiekis) {
            cout << "Tokio mokinio nera!" << endl;
            cout << endl;
        }else {
            cout << "Pasirinktas mokinys: " << vardai[pasirinktas_mok] << endl;
            cout << "Jo pazymiai: " << endl;
            for (int j = 0; j < 10; j++) {
                cout << "Pazymis " << j + 1 << ": "  <<  stud_pazymiai[pasirinktas_mok][j] << ". ";
            }
            cout << endl;
            int paz_indeksas;
            cout << "Kuri pazymi norite pakeisti? (1-10): " << endl;
            cin >> paz_indeksas;
            if (paz_indeksas < 1 || paz_indeksas > 10) {
                cout << "Tokio pazymio nera!" << endl;
            }else {
                int naujas_paz;
                cout << "Iveskite nauja pazymi: " << endl;
                cin >> naujas_paz;
                stud_pazymiai[pasirinktas_mok][paz_indeksas - 1] = naujas_paz;

                cout << "Pazymys sekmningai atnaujintas!" << endl;
            }
            cout << endl;
        }
    }
}

void Pasalinti_mokini() {
    if (mokiniukiekis == 0) {
        cout << "Deja, sarasas tuscias!" << endl;
    }else {
        cout << "===Mokiniu sarasas===" << endl;
        for (int i = 0; i < mokiniukiekis; i++) {
            cout << i + 1 << ". " << vardai[i] << endl;
        }
        int pasirinkimas;
        cout << "Pasirinkite mokini numeri: " << endl;
        cin >> pasirinkimas;

        pasirinkimas--;
        if (pasirinkimas < 0 || pasirinkimas >= mokiniukiekis) {
            cout << "Tokio mokinio nera!" << endl;
        }else {
            for (int i = pasirinkimas; i < mokiniukiekis - 1; i++) {
                vardai[i] = vardai[i + 1];
                for (int j = 0; j < 10; j++) {
                    stud_pazymiai[i][j] = stud_pazymiai[i + 1][j];
                }
            }
            mokiniukiekis--;
        }
        cout << "Mokinys sekmingai pasalintas!" << endl;
    }
}
int main() {
    int veiksmas;

while (true) {
    cout << "1 - Ivesti mokiniu vardus ir ju pazymius" << endl;
    cout << "2 - Perziureti visu mokiniu arba konkretaus mokinio pazymius" << endl;
    cout << "3 - Atnaujinti konkretu pazymi konkreciam mokiniui" << endl;
    cout << "4 - Pasalinti mokini is saraso" << endl;
    cout << "5 - Iseiti is programos" << endl;
    cout << "Pasirinkite norima veiskma: " << endl;
    cin >> veiksmas;
    if (veiksmas == 1) {
        Ivesti_mok_ir_paz();
    }else if (veiksmas == 2) {
        Rodyti_visus();
        }else if (veiksmas == 3) {
            Atnaujinti_paz();
        }else if (veiksmas == 4) {
            Pasalinti_mokini();
        }else if (veiksmas == 5) {
            break;
        }else {
            cout << "!!!Blogas pasirenkimas!!!" << endl;
            cout << endl;
        }
    }

    return 0;
}