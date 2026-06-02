#include <iostream>
#include <exception>
#include <array>
using namespace std;

//program contoh penggunaan exception standart
int main()
{
   cout << "Awal program" << endl;  //penanda 1

   //blok try digunakan untuk mendeteksi kemungkinan error
   try
   {
    //array berisi 3 elemen dengan index 0 sampai 2
    array <int, 3> data = {1, 2, 3};
    //memanggil array element ke-5 yang berarti akan terjadi error
    cout << data.at(5) << endl;
   } 
   //kondisi jika terjadi error didalam try
   //blok catch dijalankan ketika exception terjadi
   catch (exception& e)
   {
    cout << e.what() << endl;
   }
   cout << "Baris program terakhir" << endl;    //penanda 2
   return 0;

}//akhir program ExceptionStandart