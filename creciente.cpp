#include <iostream>
#include <stdio.h>
using namespace std;
int main(){
	int N1,N2,N3 ;
	printf("Ingrese 3 numeros");
	cin>>N1>>N2>>N3;
	if (N1<N2&&N1<N3)
	printf("los numeros %d , %d , %d fue capturado en orden creciente",N1,N2,N3);
	else
	printf("los numeros %d , %d , %d NO fue capturado en orden creciente",N1,N2,N3);

	}
