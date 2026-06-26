#pragma once
#include "../Controlador/ControladorPaciente.h"
#include <msclr/marshal_cppstd.h>
#include <fstream>
#include <algorithm>

namespace Vista {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de ListadoPacientesForm
	/// </summary>
	public ref class ListadoPacientesForm : public System::Windows::Forms::Form
	{
	public:
		ListadoPacientesForm(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~ListadoPacientesForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textRuta;
	private: System::Windows::Forms::Label^ lblMensaje;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dgvPacientes;

	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Nombre;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColEdad;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColPeso;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColEnfermedad;
	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ListadoPacientesForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textRuta = (gcnew System::Windows::Forms::TextBox());
			this->lblMensaje = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dgvPacientes = (gcnew System::Windows::Forms::DataGridView());
			this->Nombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColEdad = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColPeso = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColEnfermedad = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPacientes))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(141, 27);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(242, 22);
			this->label1->TabIndex = 15;
			this->label1->Text = L"LISTADO DE PACIENTES";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(74, 94);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(119, 18);
			this->label5->TabIndex = 16;
			this->label5->Text = L"Archivo CSV:";
			// 
			// textRuta
			// 
			this->textRuta->Location = System::Drawing::Point(77, 139);
			this->textRuta->Name = L"textRuta";
			this->textRuta->Size = System::Drawing::Size(213, 22);
			this->textRuta->TabIndex = 17;
			// 
			// lblMensaje
			// 
			this->lblMensaje->AutoSize = true;
			this->lblMensaje->ForeColor = System::Drawing::Color::Black;
			this->lblMensaje->Location = System::Drawing::Point(77, 171);
			this->lblMensaje->Name = L"lblMensaje";
			this->lblMensaje->Size = System::Drawing::Size(0, 16);
			this->lblMensaje->TabIndex = 20;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(336, 138);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 18;
			this->button1->Text = L"Buscar";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &ListadoPacientesForm::button1_Click);
			// 
			// dgvPacientes
			// 
			this->dgvPacientes->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvPacientes->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->Nombre,
					this->ColEdad, this->ColPeso, this->ColEnfermedad
			});
			this->dgvPacientes->Location = System::Drawing::Point(12, 234);
			this->dgvPacientes->Name = L"dgvPacientes";
			this->dgvPacientes->RowHeadersWidth = 51;
			this->dgvPacientes->RowTemplate->Height = 24;
			this->dgvPacientes->Size = System::Drawing::Size(539, 150);
			this->dgvPacientes->TabIndex = 19;
			// 
			// Nombre
			// 
			this->Nombre->HeaderText = L"Nombre";
			this->Nombre->MinimumWidth = 6;
			this->Nombre->Name = L"Nombre";
			this->Nombre->Width = 125;
			// 
			// ColEdad
			// 
			this->ColEdad->HeaderText = L"Edad";
			this->ColEdad->MinimumWidth = 6;
			this->ColEdad->Name = L"ColEdad";
			this->ColEdad->Width = 125;
			// 
			// ColPeso
			// 
			this->ColPeso->HeaderText = L"Peso";
			this->ColPeso->MinimumWidth = 6;
			this->ColPeso->Name = L"ColPeso";
			this->ColPeso->Width = 125;
			// 
			// ColEnfermedad
			// 
			this->ColEnfermedad->HeaderText = L"Enfermedad";
			this->ColEnfermedad->MinimumWidth = 6;
			this->ColEnfermedad->Name = L"ColEnfermedad";
			this->ColEnfermedad->Width = 125;
			// 
			// ListadoPacientesForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
			this->ClientSize = System::Drawing::Size(584, 456);
			this->Controls->Add(this->dgvPacientes);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->lblMensaje);
			this->Controls->Add(this->textRuta);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"ListadoPacientesForm";
			this->Text = L"ListadoPacientesForm";
			this->Load += gcnew System::EventHandler(this, &ListadoPacientesForm::ListadoPacientesForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPacientes))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ListadoPacientesForm_Load(System::Object^ sender, System::EventArgs^ e) {
		lblMensaje->Text = "Selecciona un archivo CSV para cargar la lista de pacientes";
		lblMensaje->ForeColor = System::Drawing::Color::Black;
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		// Obtener la ruta ingresada manualmente
		String^ rutaManual = textRuta->Text->Trim();

		// Si hay ruta manual, validar que sea CSV
		if (!String::IsNullOrEmpty(rutaManual))
		{
			// Sanitize ruta manual: quitar comillas y normalizar separadores
			String^ rutaStr = rutaManual->Trim();
			if (rutaStr->StartsWith("\"") && rutaStr->EndsWith("\"")) rutaStr = rutaStr->Substring(1, rutaStr->Length - 2);
			std::string ruta = msclr::interop::marshal_as<std::string>(rutaStr);
			std::replace(ruta.begin(), ruta.end(), '/', '\\');

			// Preparar candidatos de ruta (ruta directa y relativa al directorio actual)
			std::vector<std::string> candidatos;
			candidatos.push_back(ruta);
			bool isAbsolute = (ruta.size() > 1 && ruta[1] == ':') || (ruta.size() > 1 && ruta[0] == '\\');
			if (!isAbsolute)
			{
				String^ cwd = Environment::CurrentDirectory;
				std::string cwds = msclr::interop::marshal_as<std::string>(cwd);
				candidatos.push_back(cwds + "\\" + ruta);
			}

			// Encontrar primer candidato existente
			std::string rutaEncontrada;
			for (auto &c : candidatos)
			{
				std::ifstream f(c);
				if (f.good()) { rutaEncontrada = c; f.close(); break; }
			}

			if (rutaEncontrada.empty())
			{
				lblMensaje->Text = "Error: El archivo no existe en esa ruta.";
				lblMensaje->ForeColor = System::Drawing::Color::Red;
				MessageBox::Show("Error", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				// dejar la ruta para que el usuario corrija
				dgvPacientes->Rows->Clear();
				return;
			}

			// Usar ruta encontrada
			ruta = rutaEncontrada;

			// Validar ESTRICTAMENTE que sea .csv (case-insensitive)
			if (ruta.size() < 4)
			{
				lblMensaje->Text = "Error: La ruta es invalida.";
				lblMensaje->ForeColor = System::Drawing::Color::Red;
				MessageBox::Show("Error", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
			std::string extension = ruta.substr(ruta.length() - 4);
			std::transform(extension.begin(), extension.end(), extension.begin(), ::tolower);
			if (extension != ".csv")
			{
				lblMensaje->Text = "Error: La ruta debe ser un archivo CSV";
				lblMensaje->ForeColor = System::Drawing::Color::Red;
				MessageBox::Show("Error", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Cargar pacientes desde la ruta manual
			CargarPacientesDesdeRuta(ruta);
		}
		else
		{
			// Si no hay ruta manual, abrir OpenFileDialog
			OpenFileDialog^ archivo = gcnew OpenFileDialog();

			// SOLO permite CSV - NO HAY OPCION DE CAMBIAR
			archivo->Filter = "Archivo CSV (*.csv)|*.csv";
			archivo->FilterIndex = 1;
			archivo->DefaultExt = "csv";
			archivo->AddExtension = true;
			archivo->CheckFileExists = true;
			archivo->CheckPathExists = true;

			if (archivo->ShowDialog() == System::Windows::Forms::DialogResult::OK)
			{
				std::string ruta = msclr::interop::marshal_as<std::string>(archivo->FileName);

				// Validacion final antes de cargar
				std::string extension = ruta.substr(ruta.length() - 4);
				std::transform(extension.begin(), extension.end(), extension.begin(), ::tolower);

				if (extension != ".csv")
				{
					lblMensaje->Text = "Error: Solo se aceptan archivos CSV.";
					lblMensaje->ForeColor = System::Drawing::Color::Red;
					MessageBox::Show("Error: El archivo debe ser .csv", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
					textRuta->Clear();
					dgvPacientes->Rows->Clear();
					return;
				}

				// Cargar pacientes
				CargarPacientesDesdeRuta(ruta);
			}
		}
	}
	catch (std::exception& error)
	{
		lblMensaje->Text = "Error al procesar archivo.";
		lblMensaje->ForeColor = System::Drawing::Color::Red;
		dgvPacientes->Rows->Clear();
		textRuta->Clear();
		MessageBox::Show("Error: " + gcnew String(error.what()), "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
	catch (System::Exception^ ex)
	{
		lblMensaje->Text = "Error.";
		lblMensaje->ForeColor = System::Drawing::Color::Red;
		dgvPacientes->Rows->Clear();
		textRuta->Clear();
		MessageBox::Show("Error: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}

private: void CargarPacientesDesdeRuta(std::string ruta) {
	try
	{
		// Mostrar ruta seleccionada
		textRuta->Text = gcnew String(ruta.c_str());

		// Pasar ruta al controlador
		Controlador::ControladorPaciente controlador;
		std::vector<Modelo::Paciente> lista = controlador.cargarPacientes(ruta);

		// Validar que se cargaron pacientes
		if (lista.size() == 0)
		{
			lblMensaje->Text = "Error: El archivo esta vacio.";
			lblMensaje->ForeColor = System::Drawing::Color::Red;
			dgvPacientes->Rows->Clear();
			MessageBox::Show("Error: El archivo CSV esta vacio o sin datos validos.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Limpiar tabla
		dgvPacientes->Rows->Clear();

		// Mostrar pacientes
		for (auto paciente : lista)
		{
			dgvPacientes->Rows->Add(
				gcnew String(paciente.getNombre().c_str()),
				paciente.getEdad(),
				paciente.getPeso(),
				gcnew String(paciente.getEnfermedad().c_str())
			);
		}

		lblMensaje->Text = "Archivo cargado. Total de pacientes: " + lista.size().ToString();
		lblMensaje->ForeColor = System::Drawing::Color::Green;
		MessageBox::Show("Archivo cargado correctamente.\nTotal de pacientes: " + lista.size().ToString(), "Exito", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (std::exception& error)
	{
		lblMensaje->Text = "Error al procesar archivo.";
		lblMensaje->ForeColor = System::Drawing::Color::Red;
		dgvPacientes->Rows->Clear();
		textRuta->Clear();
		MessageBox::Show("Error: " + gcnew String(error.what()), "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}
};
}
