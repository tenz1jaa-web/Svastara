#include <iostream>
#include <cstdlib>
#include <cstdio>
#include <string>
#include <iomanip>
using namespace std;

// ====== STRUKTURE ======

struct Osoba {
    char ime[10];
    char prezime[15];
    int godine;
};

struct Tacka {
    int x, y;
};

struct Datum {
    int dan, mjesec, godina;
};

struct Kvadar {
    float sirina, visina, duzina;

    float povrsina() {
        return 2 * sirina * visina + 2 * sirina * duzina + 2 * visina * duzina;
    }

    float zapremina() {
        return sirina * visina * duzina;
    }
};

struct Licnost {
    char ime[30];
    char adresa[50];
    int starost;
};

struct datumU {
    int dan, mesec, godina;
};

struct adresaU {
    char grad[15];
    char ulica[10];
    int postanskiBroj;
};

struct Ucenik {
    char ime[15];
    char prezime[15];
    int maticni;
    float prosek;
    datumU rodjendan;
    adresaU adresa;
};

struct Dimenzija {
    int duzina;
    float sirina;
};

// ====== FUNKCIJE ======

void program1() {
    cout << "\n--- PROGRAM 1 ---\n";
    Osoba o;

    cout << "Unesite ime: ";
    cin >> o.ime;

    cout << "Unesite prezime: ";
    cin >> o.prezime;

    cout << "Unesite godine: ";
    cin >> o.godine;

    cout << "Rezultat: " << o.ime << " " << o.prezime << " (" << o.godine << ")\n";
}

void program2() {
    cout << "\n--- PROGRAM 2 ---\n";
    Tacka t;

    cout << "Unesite x koordinatu: ";
    cin >> t.x;

    cout << "Unesite y koordinatu: ";
    cin >> t.y;

    cout << "Tacka: (" << t.x << "," << t.y << ")\n";
}

void program3() {
    cout << "\n--- PROGRAM 3 ---\n";
    Tacka niz[3];

    cout << "Unesite 3 X vrijednosti:\n";
    for(int i=0;i<3;i++) {
        cout << "X" << i+1 << ": ";
        cin >> niz[i].x;
    }

    cout << "Unesite 3 Y vrijednosti:\n";
    for(int i=0;i<3;i++) {
        cout << "Y" << i+1 << ": ";
        cin >> niz[i].y;
    }

    for(int i=0;i<3;i++)
        cout << niz[i].x << " + " << niz[i].y << " = " << niz[i].x+niz[i].y << endl;
}

void program4() {
    cout << "\n--- PROGRAM 4 ---\n";
    Datum d;

    cout << "Unesite dan: ";
    cin >> d.dan;

    cout << "Unesite mjesec: ";
    cin >> d.mjesec;

    cout << "Unesite godinu: ";
    cin >> d.godina;

    cout << "Datum: " << d.dan << "." << d.mjesec << "." << d.godina << endl;
}

void program5() {
    cout << "\n--- PROGRAM 5 ---\n";
    int a,b,c;

    cout << "Unesite prvi broj: ";
    cin >> a;

    cout << "Unesite drugi broj: ";
    cin >> b;

    cout << "Unesite treci broj: ";
    cin >> c;

    int *p=&a,*q=&b,*r=&c;
    int *max=p;

    if(*q>*max) max=q;
    if(*r>*max) max=r;

    cout << "Najveci: " << *max << endl;
}

void program6() {
    cout << "\n--- PROGRAM 6 ---\n";
    Kvadar k;

    cout << "Unesite sirinu: ";
    cin >> k.sirina;

    cout << "Unesite visinu: ";
    cin >> k.visina;

    cout << "Unesite duzinu: ";
    cin >> k.duzina;

    cout << "Povrsina: " << k.povrsina() << endl;
    cout << "Zapremina: " << k.zapremina() << endl;
}

void program7() {
    cout << "\n--- PROGRAM 7 ---\n";

    int broj=42;
    int *p=&broj;
    int **pp=&p;

    cout << "Pocetna vrijednost: " << broj << endl;

    **pp=100;

    cout << "Nova vrijednost: " << broj << endl;
}

void program8() {
    cout << "\n--- PROGRAM 8 ---\n";
    int niz[3], suma=0;
    int *p=niz;

    cout << "Unesite 3 broja:\n";
    for(int i=0;i<3;i++) {
        cout << "Broj " << i+1 << ": ";
        cin >> *(p+i);
    }

    for(int i=0;i<3;i++) suma+=*(p+i);

    cout << "Srednja vrijednost: " << (float)suma/3 << endl;
}

void program9() {
    cout << "\n--- PROGRAM 9 ---\n";
    Licnost a,b,*s;

    cout << "Unesite prvu osobu:\n";
    cout << "Ime: "; cin >> a.ime;
    cout << "Adresa: "; cin >> a.adresa;
    cout << "Starost: "; cin >> a.starost;

    cout << "\nUnesite drugu osobu:\n";
    cout << "Ime: "; cin >> b.ime;
    cout << "Adresa: "; cin >> b.adresa;
    cout << "Starost: "; cin >> b.starost;

    s = (a.starost>b.starost)? &a : &b;

    cout << "Stariji: " << s->ime << endl;
}

void program10() {
    Ucenik razred[40];
    int n;

    cout << "\n--- PROGRAM 10: Unos i ispis ucenika ---\n";
    cout << "Koliko ucenika zelite unijeti: ";
    cin >> n;

    for(int i=0;i<n;i++) {
        cout << "\n--- Ucenik " << i+1 << " ---\n";

        cout << "Ime: ";
        cin >> razred[i].ime;

        cout << "Prezime: ";
        cin >> razred[i].prezime;

        cout << "Maticni broj: ";
        cin >> razred[i].maticni;

        cout << "Prosjecna ocjena: ";
        cin >> razred[i].prosek;

        cout << "Datum rodjenja:\n";
        cout << "Dan: ";
        cin >> razred[i].rodjendan.dan;

        cout << "Mjesec: ";
        cin >> razred[i].rodjendan.mesec;

        cout << "Godina: ";
        cin >> razred[i].rodjendan.godina;

        cout << "Adresa:\n";
        cout << "Grad: ";
        cin >> razred[i].adresa.grad;

        cout << "Ulica: ";
        cin >> razred[i].adresa.ulica;

        cout << "Postanski broj: ";
        cin >> razred[i].adresa.postanskiBroj;
    }

    cout << "\n=== ISPIS UCENIKA ===\n";
    cout << left
         << setw(12) << "Ime"
         << setw(15) << "Prezime"
         << setw(12) << "Maticni"
         << setw(8)  << "Prosjek"
         << setw(12) << "Datum rodj."
         << setw(15) << "Grad"
         << setw(12) << "Ulica"
         << setw(6)  << "PostBr"
         << endl;

    cout << setfill('-') << setw(92) << "-" << setfill(' ') << endl;

    for(int i=0;i<n;i++) {
        cout << left
             << setw(12) << razred[i].ime
             << setw(15) << razred[i].prezime
             << setw(12) << razred[i].maticni
             << setw(8)  << razred[i].prosek
             << setw(2) << razred[i].rodjendan.dan << "." 
             << setw(2) << razred[i].rodjendan.mesec << "." 
             << setw(6) << razred[i].rodjendan.godina
             << setw(15) << razred[i].adresa.grad
             << setw(12) << razred[i].adresa.ulica
             << setw(6)  << razred[i].adresa.postanskiBroj
             << endl;
    }
}


void program11() {
    cout << "\n--- PROGRAM 11 ---\n";
    Dimenzija d;
    Dimenzija *p=&d;

    cout << "Unesite duzinu: ";
    cin >> p->duzina;

    cout << "Unesite sirinu: ";
    cin >> p->sirina;

    cout << "Povrsina: " << p->duzina * p->sirina << endl;
}

// ====== MAIN ======

int main() {
    int izbor;

    do {
        cout << "\n=== MENI ===\n";
        cout << "1. Osoba\n";
        cout << "2. Tacka\n";
        cout << "3. Sabiranje\n";
        cout << "4. Datum\n";
        cout << "5. Najveci broj\n";
        cout << "6. Kvadar\n";
        cout << "7. Pokazivaci\n";
        cout << "8. Srednja vrijednost\n";
        cout << "9. Starija osoba\n";
        cout << "10. Ucenici\n";
        cout << "11. Dimenzije\n";
        cout << "0. Izlaz\n";
        cout << "Izbor: ";

        cin >> izbor;

        switch(izbor) {
            case 1: program1(); break;
            case 2: program2(); break;
            case 3: program3(); break;
            case 4: program4(); break;
            case 5: program5(); break;
            case 6: program6(); break;
            case 7: program7(); break;
            case 8: program8(); break;
            case 9: program9(); break;
            case 10: program10(); break;
            case 11: program11(); break;
            case 0: cout << "Izlaz...\n"; break;
            default: cout << "Pogresan izbor!\n";
        }

    } while(izbor != 0);

    return 0;
}
