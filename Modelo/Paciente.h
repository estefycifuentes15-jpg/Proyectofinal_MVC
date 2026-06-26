#pragma once
#include <string>
using namespace std;

namespace Modelo
{

    class Paciente
    {

    private:

        string nombre;
        int edad;
        float peso;
        string enfermedad;

    public:

        Paciente(string n, int e, float p, string enf);

        string getNombre();
        int getEdad();
        float getPeso();
        string getEnfermedad();

    };


}