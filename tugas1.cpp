#include<iostream>
using namespace std;

int main(){
  int n,j = 1,nilai;
  cout<<"\t\t\tMENGHITUNG NILAI BEBERAPA SISWA"<<endl;
  cout<<"Masukkan Berapa Jumlah Siswa = ";
  cin>>n;

  while (j<=n){//{
   cout<<"Ini siswa ke ="<<j<<endl;
   cout<<"Masukkan nilai siswa ke "<<j<<" = ";
   cin>>nilai;

    if (nilai >= 80) cout<<"Nilai A"<<endl;
    else if(nilai < 80 & nilai >= 70) cout<<"Nilai B"<<endl;
    else cout <<"Tidak Lulus"<<endl;
    j++;
  } 
  cout<<"Program Selesai";
  
  return 0;
}