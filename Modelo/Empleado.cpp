#include "pch.h"
#include "Empleado.h"

using namespace Modelo;

Empleado::Empleado() : Persona()
{
    this->horaInicio = "";
    this->horaFin = "";
    this->dia = "";
    this->area = "";
}

Empleado::Empleado(string nombre, string cedula, string correo, string horaInicio, string horaFin, string dia, string area)
    : Persona(nombre, cedula, correo)
{
    this->horaInicio = horaInicio;
    this->horaFin = horaFin;
    this->dia = dia;
    this->area = area;
}

string Empleado::getHoraInicio() const {
    return this->horaInicio;
}
void Empleado::setHoraInicio(string valor) {
    this->horaInicio = valor;
}

string Empleado::getHoraFin() const {
    return this->horaFin;
}
void Empleado::setHoraFin(string valor) {
    this->horaFin = valor;
}

string Empleado::getDia() const {
    return this->dia;
}
void Empleado::setDia(string valor) {
    this->dia = valor;
}

string Empleado::getArea() const {
    return this->area;
}
void Empleado::setArea(string valor) {
    this->area = valor;
}