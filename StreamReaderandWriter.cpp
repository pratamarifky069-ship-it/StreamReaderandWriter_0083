#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//program membaca dan menulis file teks
int main()
{
    //deklarasi variabel baris untuk menyimpan data string
    string baris;

    //membuka file untuk proses penulisan
    ofstream outfile;
    //menunjuk ke sebuah nama file
    outfile.open("contohfile.txt");

    cout << ">= Menulis file, \'q\' untuk keluar" << endl;

    //unlimited loop untuk menulis file
    //perulangan input data ke file
    while (true)
    {
        cout << "- ";
        //mendapat setiap karakter dalam satu baris
        getline(cin, baris);
        //kondisi false jika baris hanya berisi karakter q
        if (baris == "q") break;
        //menulis dan memasukkan nilai dari variabel baris ke dalam file
        outfile << baris << endl;
    }
    //menutup file setelah proses penulisan selesai
    outfile.close();

    //membuka file untuk proses pembacaan
    ifstream infile;
    //menunjuk ke sebuah file
    infile.open("contohfile.txt");

    cout << endl << ">=Membuka dan membaca file" << endl;
    //kondisi jika file ada 
    if (infile.is_open())
    {
        //perulangan untuk memunculkan setiap baris
        while (getline(infile, baris))
        {
            cout << baris << endl;
        }
        //menutup file jika telah selesai
        infile.close();
    }
    //kondisi jika file tidak ada
    else
        cout << "Unable to open file";
    return 0;
}