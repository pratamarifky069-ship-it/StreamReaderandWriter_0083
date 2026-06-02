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
    //menangani exception bertipe integer
    catch (int a)
    {
        cout << "Pengecualian akan di eksekusi" << endl;
    }
    //menangani semua jenis exception
    catch (...)
    {
        cout << "default pengecualian dieksekusi" << endl;
    }
    return 0;
}//akhir program ManualException