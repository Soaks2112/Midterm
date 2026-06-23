#include <iostream>
#include <iomanip>
using namespace std;
	
	class RegistroTemperaturas{
	private :
	double *lecturas;	
	int capacidad,cantidad;
	public :
	RegistroTemperaturas(int n, int x): capacidad(n), cantidad(x);
	double * lectura : new(n);
	~RegistroTemperaturas() {
    delete[] lectura;
    lectura = nullptr;
    void agregar(double temp){
    	if (temp < -50 or temp > 60){
    		cout<<"Temperatura inválida.";
		}
		
		
	}
      
   double promedio (cantidad)const{
     if (cantidad==0){
	 return 0.0;   
	 }
	 
   }
    
   double maxima ( ) const{
   }   
    double minima  ( )const{
   }  
    void imprimir()const {
     cout<<setprecision(1)<<endl;
     cout<<
	}
	
		
	};







int main() {
int n ;
cout<<"Ingrese la capacidad de registro :"<<endl;
cin>>n;
RegistroTemperaturas t1 


	return 0;
}