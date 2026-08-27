#include <iostream>s
using namespace std;

int main(){
	
	//deklarasi tipe data variabel
	string nama,jurusan,kelas;
	int umur;
	char jenis_kelamin;
	
	//----proses input----
	cout<<"siapakah namamu?"<<endl;
	cout<<"jawab:";
	getline(cin,nama);
	
	cout<<"berapa umurmu?"<<endl;
	cout<<"jawab:";
	cin>>umur;
	
	cout<<"jenis kelamin[L/P]:";
	cin>>jenis_kelamin;
	
	//membersihkan buffer sebelum membaca string berikutnya
	cin.ignore();
	
	cout<<"apa jurusanmu?"<<endl;
	cout<<"jawab:";
	getline(cin,jurusan);
	
	cout<<"kelas berapa kamu?"<<endl;
	cout<<"jawab:";
	getline(cin,kelas);
	
	cout<<"Salam kenal,"<<nama<<".Sekarang engkau berusia "<<umur<<" tahun dan berjenis kelamin "<<jenis_kelamin<<"."<<endl;
cout<<"Kamu berada di kelas "<<kelas<<" dengan jurusan "<<jurusan<<"."<<endl;

return 0;
}
