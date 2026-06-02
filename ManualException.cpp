#include <iostream>
using namespace std;

//program contoh exception yang dibuat secara manual
int main()
{
    //membuat isi dari try untuk pengujian error
    try
    {
        cout << "Selamat belajar di prodi TI UMY" << endl;
        //throw 0.5;    //melempar exception bertipe double
        cout << "Pernyataan tidak akan ditampilkan" << endl;
    }
    //kondisi jika throw yang bertipe data integer
    catch (int a)
    {
        cout << "Pengecualian akan di eksekusi" << endl;
    }
    //kondisi jika throw bertipe data selain integer
    catch (...)
    {
        cout << "default pengecualian dieksekusi" << endl;
    }
    return 0;
}