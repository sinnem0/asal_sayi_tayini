#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL,"Turkish");
	int s1,i;
	cout<<"Bir sayý giriniz->";
	cin>>s1;
int asal=1;
	for(i=2; i<s1; i++){
		if(s1%i==0){
		
		cout<<"Asal sayý deðildir";
		asal=0;
		break;
		}
		
	}
	if(asal==1){
		cout<<"Sayý asaldýr";
	}

	

	

	
	
	
	
	
	return 0;
}
