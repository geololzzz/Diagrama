#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H
#include "Persona.h"
#include <iostream>
#include <string>
using namespace std;

class Estudiante : public Persona {
	private :
		string carnet;
		
	public :
		Estudiante(){}
//Setter
	void set(string car){
		carnet = car;
    } 
//Getter
	void get(){
		cout<<"Carnet: "<<carnet<<endl;
	}
//Crear
	void crear(){
		Persona::crear(); 
		cout<<"Carnet: ";cin>>carnet;
	}
	//Mostrar primero los datos de persona y luego los de carnet
	void leer(){
		Persona::leer();           //Datos basicos de persona
		get();                     //Datos propios de estudiante
	}
    
	
};
#endif
