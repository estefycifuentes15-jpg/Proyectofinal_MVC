#pragma once

namespace Vista {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de HorarioForm
	/// </summary>
	public ref class HorarioForm : public System::Windows::Forms::Form
	{
	public:
		HorarioForm(void)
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
		~HorarioForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::DateTimePicker^ dateTimePicker1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColNombre;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColApellido;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColEdad;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColHora_Inicio;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColHora_Fin;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColDia;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColArea;

	private: System::Windows::Forms::DateTimePicker^ dateTimePicker2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtEdad;
	private: System::Windows::Forms::TextBox^ txtApellido;
	private: System::Windows::Forms::TextBox^ txtNombre;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ComboBox^ cmbArea;
	private: System::Windows::Forms::ComboBox^ cmbDia;
	private: System::Windows::Forms::ComboBox^ cmbHoraSalida;
	private: System::Windows::Forms::ComboBox^ cmbHoraInicio;
	private: System::Windows::Forms::RichTextBox^ txtReceta;
	private: System::Windows::Forms::Button^ button3;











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
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dateTimePicker1 = (gcnew System::Windows::Forms::DateTimePicker());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->ColNombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColApellido = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColEdad = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColHora_Inicio = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColHora_Fin = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
		this->ColDia = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
		this->ColArea = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
		this->txtReceta = (gcnew System::Windows::Forms::RichTextBox());
		this->cmbArea = (gcnew System::Windows::Forms::ComboBox());
		this->cmbDia = (gcnew System::Windows::Forms::ComboBox());
		this->cmbHoraSalida = (gcnew System::Windows::Forms::ComboBox());
		this->cmbHoraInicio = (gcnew System::Windows::Forms::ComboBox());
		this->txtEdad = (gcnew System::Windows::Forms::TextBox());
		this->txtApellido = (gcnew System::Windows::Forms::TextBox());
		this->txtNombre = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->dateTimePicker2 = (gcnew System::Windows::Forms::DateTimePicker());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->tabPage2->SuspendLayout();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Location = System::Drawing::Point(4, 12);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(659, 439);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->label1);
			this->tabPage1->Controls->Add(this->dateTimePicker1);
			this->tabPage1->Controls->Add(this->button1);
			this->tabPage1->Controls->Add(this->dataGridView1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(651, 410);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Visualizar";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(204, 58);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(239, 22);
			this->label1->TabIndex = 25;
			this->label1->Text = L"VISUALIZAR HORARIOS";
			// 
			// dateTimePicker1
			// 
			this->dateTimePicker1->Location = System::Drawing::Point(377, 15);
			this->dateTimePicker1->Name = L"dateTimePicker1";
			this->dateTimePicker1->Size = System::Drawing::Size(268, 22);
			this->dateTimePicker1->TabIndex = 23;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(512, 381);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(109, 23);
			this->button1->TabIndex = 24;
			this->button1->Text = L"Mostrar";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &HorarioForm::button1_Click);
			// 
			// dataGridView1
			// 
		this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
		this->dataGridView1->Columns->AddRange(gcnew cli::array<System::Windows::Forms::DataGridViewColumn^>(7) {
			this->ColNombre,
			this->ColApellido,
			this->ColEdad,
			this->ColHora_Inicio,
			this->ColHora_Fin,
			this->ColDia,
			this->ColArea
		});
			this->dataGridView1->Location = System::Drawing::Point(24, 102);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(597, 268);
			this->dataGridView1->TabIndex = 21;
			// 
			// ColNombre
			// 
			this->ColNombre->HeaderText = L"Nombre";
			this->ColNombre->MinimumWidth = 6;
			this->ColNombre->Name = L"ColNombre";
			this->ColNombre->Width = 125;
			// 
			// ColApellido
			// 
			this->ColApellido->HeaderText = L"Apellido";
			this->ColApellido->MinimumWidth = 6;
			this->ColApellido->Name = L"ColApellido";
			this->ColApellido->Width = 125;
			// 
			// ColEdad
			// 
			this->ColEdad->HeaderText = L"Edad";
			this->ColEdad->MinimumWidth = 6;
			this->ColEdad->Name = L"ColEdad";
			this->ColEdad->Width = 125;
			// 
			// ColHora_Inicio
			// 
			this->ColHora_Inicio->HeaderText = L"Hora_Inicio";
			this->ColHora_Inicio->MinimumWidth = 6;
			this->ColHora_Inicio->Name = L"ColHora_Inicio";
			this->ColHora_Inicio->Width = 125;
			// 
			// ColHora_Fin
			// 
			this->ColHora_Fin->HeaderText = L"Hora_Fin";
			this->ColHora_Fin->MinimumWidth = 6;
			this->ColHora_Fin->Name = L"ColHora_Fin";
			this->ColHora_Fin->Width = 125;
			// 
		// ColDia
		// 
		this->ColDia->HeaderText = L"Dia";
		this->ColDia->MinimumWidth = 6;
		this->ColDia->Name = L"ColDia";
		this->ColDia->Width = 125;
			// 
			// ColArea
			// 
			this->ColArea->HeaderText = L"Area";
			this->ColArea->MinimumWidth = 6;
			this->ColArea->Name = L"ColArea";
			this->ColArea->Width = 125;
			// 
			// tabPage2
			// 
		this->tabPage2->Controls->Add(this->txtReceta);
		this->tabPage2->Controls->Add(this->cmbArea);
		this->tabPage2->Controls->Add(this->cmbDia);
		this->tabPage2->Controls->Add(this->cmbHoraSalida);
		this->tabPage2->Controls->Add(this->cmbHoraInicio);
		this->tabPage2->Controls->Add(this->txtEdad);
		this->tabPage2->Controls->Add(this->txtApellido);
		this->tabPage2->Controls->Add(this->txtNombre);
			this->tabPage2->Controls->Add(this->button2);
			this->tabPage2->Controls->Add(this->label9);
			this->tabPage2->Controls->Add(this->label8);
			this->tabPage2->Controls->Add(this->label7);
			this->tabPage2->Controls->Add(this->label6);
			this->tabPage2->Controls->Add(this->label4);
			this->tabPage2->Controls->Add(this->label3);
			this->tabPage2->Controls->Add(this->label5);
			this->tabPage2->Controls->Add(this->dateTimePicker2);
			this->tabPage2->Controls->Add(this->label2);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(651, 410);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Registro";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// txtReceta
			// 
			this->txtReceta->Location = System::Drawing::Point(328, 100);
			this->txtReceta->Name = L"txtReceta";
			this->txtReceta->Size = System::Drawing::Size(286, 268);
			this->txtReceta->TabIndex = 44;
			this->txtReceta->Text = L"";
			// 
		// cmbArea
			// 
		this->cmbArea->FormattingEnabled = true;
		this->cmbArea->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Doctor", L"Cirujano", L"Enfermera", L"Anestesista" });
		this->cmbArea->Location = System::Drawing::Point(156, 337);
		this->cmbArea->Name = L"cmbArea";
		this->cmbArea->Size = System::Drawing::Size(147, 24);
		this->cmbArea->TabIndex = 43;
			// 
		// cmbDia
			// 
		this->cmbDia->FormattingEnabled = true;
		this->cmbDia->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
			L"Lunes", L"Martes", L"Miercoles", L"Jueves", L"Viernes",
				L"Sabado", L"Domingo"
		});
		this->cmbDia->Location = System::Drawing::Point(155, 296);
		this->cmbDia->Name = L"cmbDia";
		this->cmbDia->Size = System::Drawing::Size(147, 24);
		this->cmbDia->TabIndex = 42;
			// 
		// cmbHoraSalida
			// 
		this->cmbHoraSalida->FormattingEnabled = true;
		this->cmbHoraSalida->Items->AddRange(gcnew cli::array< System::Object^  >(13) {
			L"07:00", L"08:00", L"09:00", L"10:00", L"11:00",
				L"12:00", L"13:00", L"14:00", L"15:00", L"16:00", L"17:00", L"18:00", L"19:00"
		});
		this->cmbHoraSalida->Location = System::Drawing::Point(155, 252);
		this->cmbHoraSalida->Name = L"cmbHoraSalida";
		this->cmbHoraSalida->Size = System::Drawing::Size(147, 24);
		this->cmbHoraSalida->TabIndex = 41;
			// 
		// cmbHoraInicio
			// 
		this->cmbHoraInicio->FormattingEnabled = true;
		this->cmbHoraInicio->Items->AddRange(gcnew cli::array< System::Object^  >(13) {
			L"07:00", L"08:00", L"09:00", L"10:00", L"11:00",
				L"12:00", L"13:00", L"14:00", L"15:00", L"16:00", L"17:00", L"18:00", L"19:00"
		});
		this->cmbHoraInicio->Location = System::Drawing::Point(155, 204);
		this->cmbHoraInicio->Name = L"cmbHoraInicio";
		this->cmbHoraInicio->Size = System::Drawing::Size(147, 24);
		this->cmbHoraInicio->TabIndex = 40;
			// 
		// txtEdad
		// 
		this->txtEdad->Location = System::Drawing::Point(127, 163);
		this->txtEdad->Name = L"txtEdad";
		this->txtEdad->Size = System::Drawing::Size(176, 22);
		this->txtEdad->TabIndex = 39;
		// 
		// txtApellido
		// 
		this->txtApellido->Location = System::Drawing::Point(127, 128);
		this->txtApellido->Name = L"txtApellido";
		this->txtApellido->Size = System::Drawing::Size(176, 22);
		this->txtApellido->TabIndex = 38;
		// 
		// txtNombre
		// 
		this->txtNombre->Location = System::Drawing::Point(127, 100);
		this->txtNombre->Name = L"txtNombre";
		this->txtNombre->Size = System::Drawing::Size(176, 22);
		this->txtNombre->TabIndex = 37;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(40, 381);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(138, 23);
			this->button2->TabIndex = 36;
			this->button2->Text = L"Guardar y Mostrar";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &HorarioForm::button2_Click);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(19, 343);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(52, 18);
			this->label9->TabIndex = 35;
			this->label9->Text = L"Area:";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(19, 302);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(42, 18);
			this->label8->TabIndex = 34;
			this->label8->Text = L"Dia:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(19, 254);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(132, 18);
			this->label7->TabIndex = 33;
			this->label7->Text = L"Hora de Salida:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(19, 210);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(130, 18);
			this->label6->TabIndex = 32;
			this->label6->Text = L"Hora de Inicio:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(19, 167);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(54, 18);
			this->label4->TabIndex = 31;
			this->label4->Text = L"Edad:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(19, 128);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(84, 18);
			this->label3->TabIndex = 30;
			this->label3->Text = L"Apellido:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(19, 98);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(77, 18);
			this->label5->TabIndex = 29;
			this->label5->Text = L"Nombre:";
			// 
			// dateTimePicker2
			// 
			this->dateTimePicker2->Location = System::Drawing::Point(368, 18);
			this->dateTimePicker2->Name = L"dateTimePicker2";
			this->dateTimePicker2->Size = System::Drawing::Size(268, 22);
			this->dateTimePicker2->TabIndex = 27;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(177, 57);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(252, 22);
			this->label2->TabIndex = 26;
			this->label2->Text = L"REGISTRO DE HORARIOS";
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(588, 457);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(75, 23);
			this->button3->TabIndex = 1;
			this->button3->Text = L"Salir";
			this->button3->UseVisualStyleBackColor = true;
		this->button3->Click += gcnew System::EventHandler(this, &HorarioForm::button3_Click);
			// 
			// HorarioForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
			this->ClientSize = System::Drawing::Size(675, 485);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->tabControl1);
			this->Name = L"HorarioForm";
			this->Text = L"HorarioForm";
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		// Cerrar este formulario para volver al menu anterior
		this->Close();
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Mostrar la lista principal que ya existe en Personal.csv
		String^ ruta = "C:\\Users\\User\\source\\repos\\Proyectofinal_MVC\\Archivos\\Personal.csv";

		if (!System::IO::File::Exists(ruta)) {
			MessageBox::Show("Error: archivo Personal.csv no encontrado.");
			return;
		}

		// Leer y mostrar en dataGridView1 (solo lectura)
		array<String^>^ lineas = System::IO::File::ReadAllLines(ruta);

		if (lineas->Length == 0) {
			MessageBox::Show("Error: el archivo esta vacio.");
			return;
		}

		array<String^>^ encabezados = lineas[0]->Split(',');

		dataGridView1->Columns->Clear();
		for each (String ^ encabezado in encabezados) {
			dataGridView1->Columns->Add(encabezado, encabezado);
		}

		dataGridView1->Rows->Clear();
		for (int i = 1; i < lineas->Length; i++) {
			array<String^>^ datos = lineas[i]->Split(',');

			if (datos->Length == encabezados->Length) {
				dataGridView1->Rows->Add(datos);
			}
		}
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	// Usar el mismo archivo base (Personal.csv) para mostrar y añadir
	String^ ruta = "C:\\Users\\User\\source\\repos\\Proyectofinal_MVC\\Archivos\\Personal.csv";

	// Mostrar primero la lista actual en la pestaña Visualizar
	button1_Click(nullptr, nullptr);
	this->tabControl1->SelectedIndex = 0; // cambiar a la pestaña Visualizar

	// Ahora continuar con la validación y guardado
	String^ nombre = txtNombre->Text->Trim();
	String^ apellido = txtApellido->Text->Trim();
	String^ edad = txtEdad->Text->Trim();
	String^ horaInicio = cmbHoraInicio->Text;
	String^ horaSalida = cmbHoraSalida->Text;
	String^ dia = cmbDia->Text;
	String^ area = cmbArea->Text;

	if (String::IsNullOrEmpty(nombre) || String::IsNullOrEmpty(apellido) || String::IsNullOrEmpty(edad) ||
		String::IsNullOrEmpty(horaInicio) || String::IsNullOrEmpty(horaSalida) || String::IsNullOrEmpty(dia) || String::IsNullOrEmpty(area)) {
		MessageBox::Show("Debe llenar todos los campos.");
		return;
	}

	// No crear archivos nuevos: el CSV base debe existir
	if (!System::IO::File::Exists(ruta)) {
		MessageBox::Show("Error: archivo Personal.csv no encontrado. No se puede guardar.");
		return;
	}

	String^ linea = nombre + "," + apellido + "," + edad + "," +
		horaInicio + "," + horaSalida + "," + dia + "," + area + "\n";

	System::IO::File::AppendAllText(ruta, linea);

	// Limpiar campos
	txtNombre->Clear();
	txtApellido->Clear();
	txtEdad->Clear();
	cmbHoraInicio->SelectedIndex = -1;
	cmbHoraSalida->SelectedIndex = -1;
	cmbDia->SelectedIndex = -1;
	cmbArea->SelectedIndex = -1;

	// Refrescar tabla en la pestaña Visualizar para mostrar el nuevo registro
	button1_Click(nullptr, nullptr);
		// También actualizar el cuadro de texto de la derecha (txtReceta) con todos los registros
		try {
			array<String^>^ todas = System::IO::File::ReadAllLines(ruta);
			System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder();
			for (int i = 1; i < todas->Length; i++) {
				array<String^>^ campos = todas[i]->Split(',');
				if (campos->Length >= 7) {
					sb->AppendFormat("Nombre: {0} {1} | Edad: {2} | {3}-{4} | Dia: {5} | Area: {6}\r\n",
						campos[0], campos[1], campos[2], campos[3], campos[4], campos[5], campos[6]);
				} else {
					sb->AppendLine(todas[i]);
				}
			}
			this->txtReceta->Text = sb->ToString();
		}
		catch (Exception^ ex) {
			// Si hay un error al leer, añadir la línea nueva al final del txtReceta
			this->txtReceta->AppendText("Nombre: " + nombre + " " + apellido + " | Edad: " + edad + " | " + horaInicio + "-" + horaSalida + " | Dia: " + dia + " | Area: " + area + "\r\n");
		}
		// Mantener seleccionada la pestaña Visualizar
		this->tabControl1->SelectedIndex = 0;
}

};
}
