#ifndef DOCENTE_H
#define DOCENTE_H
#include "Persona.h"
#include <iostream>
#include <string>
using namespace std;

class Docente : public Persona {
	private :
		string codigo;
		string nit;
		float salario;
		string profesion;
	
	public :
		Docente(){}          
	//Setter
	void set(string cod,string ni,float sal,string pro){
		codigo = cod;
		nit = ni;
		salario = sal;
		profesion = pro;
	}
	//Getter
	void get(){
		cout<<"Codigo: "<<codigo<<endl;
		cout<<"Nit: "<<nit<<endl;
		cout<<"Salario: "<<salario<<endl;
		cout<<"Profesion: "<<profesion<<endl;
	}	
	void crear(){
		Persona::crear();          //Datos de persona
		cout<<"Codigo:";cin>>codigo;
		cout<<"Nit:";cin>>nit;
		cout<<"Salario:";cin>>salario;
		cout<<"Profesion:";cin>>profesion;
	}
	
	//Reutilizar codigo (herencia)
	void leer(){
	    Persona::leer(); //Muestra datos de persona, ejecuta el leer de Persona.cpp (datos basicos)
    	get();             //Muestra datos de docente, funcion propia (datos adicionales)	
}
};
#endif
