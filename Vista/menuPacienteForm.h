#pragma once

namespace Vista {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de menuPacienteForm
	/// </summary>
	public ref class menuPacienteForm : public System::Windows::Forms::Form
	{
	public:
		menuPacienteForm(void)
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
		~menuPacienteForm()
		{
			if (components)
			{
				delete components;
			}
		}

	protected:








	private: System::ComponentModel::BackgroundWorker^ backgroundWorker1;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ registroToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ turnoToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ confirmaciónToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ salirToolStripMenuItem;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menuPacienteForm::typeid));
			this->backgroundWorker1 = (gcnew System::ComponentModel::BackgroundWorker());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->registroToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->turnoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->confirmaciónToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->salirToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->registroToolStripMenuItem,
					this->turnoToolStripMenuItem, this->confirmaciónToolStripMenuItem, this->salirToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(576, 28);
			this->menuStrip1->TabIndex = 3;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// registroToolStripMenuItem
			// 
			this->registroToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"registroToolStripMenuItem.Image")));
			this->registroToolStripMenuItem->Name = L"registroToolStripMenuItem";
			this->registroToolStripMenuItem->Size = System::Drawing::Size(98, 24);
			this->registroToolStripMenuItem->Text = L"Registro";
			// 
			// turnoToolStripMenuItem
			// 
			this->turnoToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"turnoToolStripMenuItem.Image")));
			this->turnoToolStripMenuItem->Name = L"turnoToolStripMenuItem";
			this->turnoToolStripMenuItem->Size = System::Drawing::Size(81, 24);
			this->turnoToolStripMenuItem->Text = L"Turno";
			// 
			// confirmaciónToolStripMenuItem
			// 
			this->confirmaciónToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"confirmaciónToolStripMenuItem.Image")));
			this->confirmaciónToolStripMenuItem->Name = L"confirmaciónToolStripMenuItem";
			this->confirmaciónToolStripMenuItem->Size = System::Drawing::Size(132, 24);
			this->confirmaciónToolStripMenuItem->Text = L"Confirmación";
			// 
			// salirToolStripMenuItem
			// 
			this->salirToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"salirToolStripMenuItem.Image")));
			this->salirToolStripMenuItem->Name = L"salirToolStripMenuItem";
			this->salirToolStripMenuItem->Size = System::Drawing::Size(72, 24);
			this->salirToolStripMenuItem->Text = L"Salir";
			// 
			// menuPacienteForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
			this->ClientSize = System::Drawing::Size(576, 432);
			this->Controls->Add(this->menuStrip1);
			this->Name = L"menuPacienteForm";
			this->Text = L"menuPacienteForm";
			this->Load += gcnew System::EventHandler(this, &menuPacienteForm::menuPacienteForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void menuPacienteForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
