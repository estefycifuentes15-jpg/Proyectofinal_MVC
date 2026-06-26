#pragma once
#pragma once

#include "../Modelo/Archivo.h"
#include "../Modelo/Paciente.h"

#include <vector>

using namespace std;

using namespace Modelo;


namespace Controlador
{


	class ControladorPaciente
	{


	public:


		vector<Paciente> cargarPacientes(string ruta);



	};


}