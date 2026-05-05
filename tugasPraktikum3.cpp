#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main(){
int banyak_jenis;
char kode[10];
int jumlah_beli[10];
string jenis_potong[10];
long harga_satuan[10], jumlah_harga[10];
long jumlah_bayar = 0;
float pajak, total_bayar;

cout<<"=====GEROBAK FRIED CHICKEN=====" <<endl;
cout<<"-------------------------------" <<endl;
cout<<"=======Kode Jenis Harga=======" <<endl;
cout<<"-------------------------------" <<endl;
cout<<"D    Dada    Rp. 2500" <<endl;
cout<<"P    Paha    Rp. 2000" <<endl;
cout<<"S    Sayap   Rp. 1500" <<endl;
cout<<"---------------------" <<endl<<endl;

cout<<"Banyak Jenis : ";
cin>> banyak_jenis;
//LOGIKA PENENTUAN HARGA DAN NAMA JENIS
for (int i=0; i<banyak_jenis; i++){
    cout<< "Jenis Ke - "<<i+1<<endl;
    cout<<"Jenis Potong [D/P/S] : ";
    cin>> kode [i];
    cout<<"Banyak Potong        : ";
    cin>> jumlah_beli[i];

    if (kode [i]=='D' || kode[i] == 'd'){
        jenis_potong[i] = "Dada";
        harga_satuan[i] = 2500;
    }else if (kode [i]=='P' || kode[i] == 'p'){
        jenis_potong[i] = "Paha";
        harga_satuan[i] = 2000;
    }else if (kode [i]=='S' || kode[i] == 's'){
        jenis_potong[i] = "Sayap";
        harga_satuan[i] = 1500;
    }else{
       jenis_potong[i]= "Error";
       harga_satuan[i]=0; 
    }

    jumlah_harga[i] = harga_satuan[i] * jumlah_beli[i];
    jumlah_bayar += jumlah_harga[i];
    cout<<endl;
}
//PERHITUNGAN PAJAK DAN TOTAL
pajak = 0.1*jumlah_bayar;
total_bayar = jumlah_bayar+pajak;

//LAYAR KELUARAN
cout<<"\n\nGEROBAK FRIED CHICKEN" <<endl;
cout<<"--------------------------------------------------"<<endl;
cout<<"No.  Jenis        harga       banyak     jumlah"<<endl;
cout<<"     Potong       Satuan      Beli       Harga"<<endl;
cout<<"--------------------------------------------------"<<endl;

for (int i=0;i<banyak_jenis; i++){
    cout<<setw(2)<<i+1<<"   ";
    cout<< left << setw(13) <<jenis_potong[i];
    cout<< "Rp. "<<left << setw(9)<<harga_satuan[i];
    cout<< left <<setw(10)<<jumlah_beli[i];
    cout<<"Rp. "<<jumlah_harga[i]<<endl;
}

cout<<"--------------------------------------------------"<<endl;
cout<<"\t\t\tJumlah Bayar Rp. "<< jumlah_bayar<<endl;
cout<<"\t\t\tPajak 10%    Rp. "<< pajak<<endl;
cout<<"\t\t\tTotal Bayar  Rp. "<< total_bayar<<endl;

return 0;
}