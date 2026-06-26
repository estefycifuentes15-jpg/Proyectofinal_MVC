#include "pch.h"
#include "ControladorPaciente.h"
#include <sstream>

namespace Controlador
{
	vector<Paciente> ControladorPaciente::cargarPacientes(string ruta)
	{
		vector<Paciente> pacientes;
		Archivo archivo(ruta, "Archivo pacientes");
		vector<string> lineas;

		if (!archivo.leerCSV(lineas))
		{

			throw runtime_error("No se pudo leer el archivo CSV");

		}

		for (int i = 1;i < lineas.size();i++)
		{
			stringstream ss(lineas[i]);
			string nombre;
			string edad;
			string peso;
			string enfermedad;

			getline(ss, nombre, ',');
			getline(ss, edad, ',');
			getline(ss, peso, ',');
			getline(ss, enfermedad, ',');


			if (nombre.empty() || edad.empty() || peso.empty() || enfermedad.empty())
			{

				throw runtime_error("Formato incorrecto del CSV");

			}

			Paciente p(
				nombre,
				stoi(edad),
				stof(peso),
				enfermedad
			);

			pacientes.push_back(p);

		}

		return pacientes;

	}

}