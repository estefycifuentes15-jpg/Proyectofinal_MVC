#pragma once
#include "menuAdminForm.h"
#include "menuMedicoGForm.h"
#include "menuCirujanoForm.h"
#include "menuPacienteForm.h"
#include "../Controlador/ControladorLogin.h"
#include <msclr/marshal_cppstd.h>

namespace Vista {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		LoginForm(void)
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
		~LoginForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ groupBox1;
	protected:
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ Siguiente;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label3;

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
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->Siguiente = (gcnew System::Windows::Forms::Button());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Location = System::Drawing::Point(109, 37);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(310, 114);
			this->groupBox1->TabIndex = 43;
			this->groupBox1->TabStop = false;
			this->groupBox1->Enter += gcnew System::EventHandler(this, &LoginForm::groupBox1_Enter);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(29, 14);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(247, 22);
			this->label1->TabIndex = 14;
			this->label1->Text = L"SISTEMA HOSPITALARIO";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(13, 63);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(263, 18);
			this->label3->TabIndex = 8;
			this->label3->Text = L"Ingrese su usuario y contraseña";
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::AliceBlue;
			this->button2->Location = System::Drawing::Point(125, 343);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(65, 28);
			this->button2->TabIndex = 41;
			this->button2->Text = L"Átras";
			this->button2->UseVisualStyleBackColor = false;
			// 
			// Siguiente
			// 
			this->Siguiente->BackColor = System::Drawing::Color::SlateGray;
			this->Siguiente->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->Siguiente->Location = System::Drawing::Point(282, 343);
			this->Siguiente->Name = L"Siguiente";
			this->Siguiente->Size = System::Drawing::Size(90, 28);
			this->Siguiente->TabIndex = 40;
			this->Siguiente->Text = L"Ingresar";
			this->Siguiente->UseVisualStyleBackColor = false;
			this->Siguiente->Click += gcnew System::EventHandler(this, &LoginForm::Siguiente_Click);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(125, 285);
			this->textBox2->Name = L"textBox2";
			this->textBox2->PasswordChar = '*';
			this->textBox2->Size = System::Drawing::Size(269, 22);
			this->textBox2->TabIndex = 16;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(122, 249);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(104, 18);
			this->label6->TabIndex = 15;
			this->label6->Text = L"Contraseña:";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(125, 202);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(269, 22);
			this->textBox1->TabIndex = 13;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(122, 165);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(82, 18);
			this->label5->TabIndex = 11;
			this->label5->Text = L"Usuario :";
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
			this->ClientSize = System::Drawing::Size(548, 481);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->Siguiente);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->textBox2);
			this->Name = L"LoginForm";
			this->Text = L"LoginForm";
			this->Load += gcnew System::EventHandler(this, &LoginForm::LoginForm_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void groupBox1_Enter(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void LoginForm_Load(System::Object^ sender, System::EventArgs^ e) {
}

private: System::Void Siguiente_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ textoUsuario = this->textBox1->Text;
	std::string usuarioIngresado = msclr::interop::marshal_as<std::string>(textoUsuario);

	String^ textoContra = this->textBox2->Text;
	std::string contrasenaIngresada = msclr::interop::marshal_as<std::string>(textoContra);

	// Ruta del JSON: ajusta los ".." segun la profundidad de tu carpeta bin/Debug
	string rutaJson = msclr::interop::marshal_as<string>(
	//prueba 15 no vale el archivo
	//System::IO::Path::Combine(Application::StartupPath, "C:\\Users\\User \\Downloads\\Usuarios.json"));
	
	//prueba 16
	System::IO::Path::Combine(Application::StartupPath, "C:\\Users\\User\\source\\repos\\Proyectofinal_MVC\\Archivos\\usuarios.json"));
	
	Controlador::ControladorLogin controlador(rutaJson);
	Controlador::ResultadoLogin* resultado = controlador.validarLogin(usuarioIngresado,
		contrasenaIngresada);

	if (!resultado->exitoso)
	{
		// ---- Conversión std::string -> String^ (para mostrar en MessageBox) ----
		String^ mensaje = msclr::interop::marshal_as<String^>(resultado->mensajeError);
		MessageBox::Show(mensaje, "Error de acceso",
			MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	// ---- Conversión std::string -> String^ (para mostrar el nombre en bienvenida) ----
	String^ nombreBienvenida = msclr::interop::marshal_as<String^>(resultado->nombreUsuario);
	MessageBox::Show("Hola, " + nombreBienvenida, "Credenciales Correctas",
		MessageBoxButtons::OK, MessageBoxIcon::Information);

	// Redireccion segun perfil (la comparacion se hace con std::string nativo)
	if (resultado->perfil == "Admin")
	{
		menuAdminForm^ menu = gcnew menuAdminForm();
		menu->Show();
		this->Hide();
	}
	else if (resultado->perfil == "MedicoG")
	{
		menuMedicoGForm^ menu = gcnew menuMedicoGForm();
		menu->Show();
		this->Hide();
	}
	else if (resultado->perfil == "Cirujano")
	{
		menuCirujanoForm^ menu = gcnew menuCirujanoForm();
		menu->Show();
		this->Hide();
	}
	else if (resultado->perfil == "Paciente")
	{
		menuPacienteForm^ menu = gcnew menuPacienteForm();
		menu->Show();
		this->Hide();
	}
	else
	{
		MessageBox::Show("Perfil no reconocido en el sistema.", "Error",
			MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}
};
}
