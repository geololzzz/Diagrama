#ifndef PERSONA_H
#define PERSONA_H
#include <iostream>
#include <string>

using namespace std;

class Persona {
	protected:
		string cui;
		string nombres;
		string apellidos;
		string direccion;
		int telefono;
		string fecha_nacimiento;
		bool genero;
		
	public: 
	Persona(){}
		void crear(){
    	cout<<"CUI: "; cin>>cui;
    	cout<<"Nombres: "; cin>>nombres;
    	cout<<"Apellidos: "; cin>>apellidos;
    	cout<<"Direccion: "; cin>>direccion;
    	cout<<"Telefono: "; cin>>telefono;
    	cout<<"Fecha nacimiento: "; cin>>fecha_nacimiento;
    	cout<<"Genero (1=Masculino 0=Femenino): "; cin>>genero;
}

	void leer(){
    	cout<<"CUI: "<<cui<<endl;
    	cout<<"Nombres: "<<nombres<<endl;
    	cout<<"Apellidos: "<<apellidos<<endl;
    	cout<<"Direccion: "<<direccion<<endl;
    	cout<<"Telefono: "<<telefono<<endl;
    	cout<<"Fecha nacimiento: "<<fecha_nacimiento<<endl;
    	cout<<"Genero: "<<genero<<endl;
}
};
#endif
