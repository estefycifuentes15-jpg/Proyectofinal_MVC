#pragma once

namespace Vista {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de RecetaForm
	/// </summary>
	public ref class RecetaForm : public System::Windows::Forms::Form
	{
	public:
		RecetaForm(void)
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
		~RecetaForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtCedula;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::RichTextBox^ txtReceta;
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(RecetaForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtCedula = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->txtReceta = (gcnew System::Windows::Forms::RichTextBox());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(264, 28);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(174, 22);
			this->label1->TabIndex = 16;
			this->label1->Text = L"RECETA MEDICA ";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(49, 85);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(255, 18);
			this->label5->TabIndex = 17;
			this->label5->Text = L"Ingrese la cédula del paciente:";
			// 
			// txtCedula
			// 
			this->txtCedula->Location = System::Drawing::Point(52, 120);
			this->txtCedula->Name = L"txtCedula";
			this->txtCedula->Size = System::Drawing::Size(237, 22);
			this->txtCedula->TabIndex = 18;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(315, 119);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 19;
			this->button1->Text = L"Buscar";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &RecetaForm::button1_Click);
			// 
			// txtReceta
			// 
			this->txtReceta->Location = System::Drawing::Point(52, 158);
			this->txtReceta->Name = L"txtReceta";
			this->txtReceta->Size = System::Drawing::Size(538, 268);
			this->txtReceta->TabIndex = 20;
			this->txtReceta->Text = L"";
			// 
			// RecetaForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
			this->ClientSize = System::Drawing::Size(654, 454);
			this->Controls->Add(this->txtReceta);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->txtCedula);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"RecetaForm";
			this->Text = L"RecetaForm";
			this->Load += gcnew System::EventHandler(this, &RecetaForm::RecetaForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void RecetaForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ cedula = txtCedula->Text->Trim();

		if (String::IsNullOrEmpty(cedula)) {
			MessageBox::Show(this, "Error", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		String^ ruta = "C:\\Users\\User\\source\\repos\\Proyectofinal_MVC\\Archivos\\RecetaPamela.txt";

		if (!System::IO::File::Exists(ruta)) {
			MessageBox::Show(this, "Error", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		String^ contenido = System::IO::File::ReadAllText(ruta);

		if (contenido->Contains("CI: " + cedula)) {
			txtReceta->Text = contenido;
		}
		else {
			MessageBox::Show(this, "Error", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			txtReceta->Clear();
		}

	}
};
}
