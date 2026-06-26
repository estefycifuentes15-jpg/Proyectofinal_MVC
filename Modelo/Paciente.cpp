#include "pch.h"
#include "Paciente.h"

using namespace std;

namespace Modelo
{


    Paciente::Paciente(string n, int e, float p, string enf)
    {
        nombre = n;
        edad = e;
        peso = p;
        enfermedad = enf;
    }



    string Paciente::getNombre()
    {
        return nombre;
    }



    int Paciente::getEdad()
    {
        return edad;
    }



    float Paciente::getPeso()
    {
        return peso;
    }



    string Paciente::getEnfermedad()
    {
        return enfermedad;
    }


}