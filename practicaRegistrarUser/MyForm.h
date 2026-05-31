#pragma once

namespace practicaRegistrarUser {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			this->combob_civil->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
				L"Soltero", L"Casado", L"Viudo", L"Divorciado"
			});
			this->combob_tipo->Items->AddRange(gcnew cli::array< System::Object^  >(2) {
				L"Vendedor", L"Cliente"
			});
			this->combob_estado->Items->AddRange(gcnew cli::array< System::Object^  >(2) {
				L"Activo", L"Inactivo"
			});
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;


	private: System::Windows::Forms::ComboBox^ combob_civil;

	private: System::Windows::Forms::ComboBox^ combob_estado;

	private: System::Windows::Forms::ComboBox^ combob_tipo;

	private: System::Windows::Forms::TextBox^ txtb_email;
	private: System::Windows::Forms::TextBox^ txtb_tel;


	private: System::Windows::Forms::TextBox^ txtb_direc;

	private: System::Windows::Forms::TextBox^ txtb_dni;

	private: System::Windows::Forms::TextBox^ txtb_apelm;

	private: System::Windows::Forms::TextBox^ txtb_nom;
	private: System::Windows::Forms::TextBox^ txtb_apelp;


	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Button^ btn_eliminar;
	private: System::Windows::Forms::Button^ btn_editar;
	private: System::Windows::Forms::Button^ btn_registrar;
	private: System::Windows::Forms::DataGridView^ tabla;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ nombre;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ apellidop;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ apellidom;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ fecha;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ dni;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ direccion;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ telefono;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ estado_civil;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ email;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ tipo;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ estado;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::ComboBox^ combob_mes;
	private: System::Windows::Forms::TextBox^ txtb_ano;
	private: System::Windows::Forms::TextBox^ txtb_dia;










	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->btn_eliminar = (gcnew System::Windows::Forms::Button());
			this->btn_editar = (gcnew System::Windows::Forms::Button());
			this->btn_registrar = (gcnew System::Windows::Forms::Button());
			this->combob_civil = (gcnew System::Windows::Forms::ComboBox());
			this->combob_estado = (gcnew System::Windows::Forms::ComboBox());
			this->combob_tipo = (gcnew System::Windows::Forms::ComboBox());
			this->txtb_email = (gcnew System::Windows::Forms::TextBox());
			this->txtb_tel = (gcnew System::Windows::Forms::TextBox());
			this->txtb_direc = (gcnew System::Windows::Forms::TextBox());
			this->txtb_dni = (gcnew System::Windows::Forms::TextBox());
			this->txtb_apelm = (gcnew System::Windows::Forms::TextBox());
			this->txtb_nom = (gcnew System::Windows::Forms::TextBox());
			this->txtb_apelp = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->tabla = (gcnew System::Windows::Forms::DataGridView());
			this->nombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->apellidop = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->apellidom = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->fecha = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dni = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->direccion = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->telefono = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->estado_civil = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->email = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->tipo = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->estado = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->txtb_dia = (gcnew System::Windows::Forms::TextBox());
			this->txtb_ano = (gcnew System::Windows::Forms::TextBox());
			this->combob_mes = (gcnew System::Windows::Forms::ComboBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tabla))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 21.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(66, 28);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(106, 33);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Cliente";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->label15);
			this->groupBox1->Controls->Add(this->label14);
			this->groupBox1->Controls->Add(this->label13);
			this->groupBox1->Controls->Add(this->combob_mes);
			this->groupBox1->Controls->Add(this->txtb_ano);
			this->groupBox1->Controls->Add(this->txtb_dia);
			this->groupBox1->Controls->Add(this->btn_eliminar);
			this->groupBox1->Controls->Add(this->btn_editar);
			this->groupBox1->Controls->Add(this->btn_registrar);
			this->groupBox1->Controls->Add(this->combob_civil);
			this->groupBox1->Controls->Add(this->combob_estado);
			this->groupBox1->Controls->Add(this->combob_tipo);
			this->groupBox1->Controls->Add(this->txtb_email);
			this->groupBox1->Controls->Add(this->txtb_tel);
			this->groupBox1->Controls->Add(this->txtb_direc);
			this->groupBox1->Controls->Add(this->txtb_dni);
			this->groupBox1->Controls->Add(this->txtb_apelm);
			this->groupBox1->Controls->Add(this->txtb_nom);
			this->groupBox1->Controls->Add(this->txtb_apelp);
			this->groupBox1->Controls->Add(this->label12);
			this->groupBox1->Controls->Add(this->label11);
			this->groupBox1->Controls->Add(this->label10);
			this->groupBox1->Controls->Add(this->label9);
			this->groupBox1->Controls->Add(this->label8);
			this->groupBox1->Controls->Add(this->label7);
			this->groupBox1->Controls->Add(this->label6);
			this->groupBox1->Controls->Add(this->label5);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Location = System::Drawing::Point(13, 68);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(389, 419);
			this->groupBox1->TabIndex = 1;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Registro";
			// 
			// btn_eliminar
			// 
			this->btn_eliminar->Location = System::Drawing::Point(217, 355);
			this->btn_eliminar->Name = L"btn_eliminar";
			this->btn_eliminar->Size = System::Drawing::Size(154, 43);
			this->btn_eliminar->TabIndex = 25;
			this->btn_eliminar->Text = L"ELIMINAR";
			this->btn_eliminar->UseVisualStyleBackColor = true;
			this->btn_eliminar->Click += gcnew System::EventHandler(this, &MyForm::btn_eliminar_Click);
			// 
			// btn_editar
			// 
			this->btn_editar->Location = System::Drawing::Point(217, 293);
			this->btn_editar->Name = L"btn_editar";
			this->btn_editar->Size = System::Drawing::Size(154, 43);
			this->btn_editar->TabIndex = 24;
			this->btn_editar->Text = L"EDITAR";
			this->btn_editar->UseVisualStyleBackColor = true;
			this->btn_editar->Click += gcnew System::EventHandler(this, &MyForm::btn_editar_Click);
			// 
			// btn_registrar
			// 
			this->btn_registrar->Location = System::Drawing::Point(217, 234);
			this->btn_registrar->Name = L"btn_registrar";
			this->btn_registrar->Size = System::Drawing::Size(154, 43);
			this->btn_registrar->TabIndex = 23;
			this->btn_registrar->Text = L"REGISTRAR";
			this->btn_registrar->UseVisualStyleBackColor = true;
			this->btn_registrar->Click += gcnew System::EventHandler(this, &MyForm::btn_registrar_Click);
			// 
			// combob_civil
			// 
			this->combob_civil->FormattingEnabled = true;
			this->combob_civil->Location = System::Drawing::Point(6, 392);
			this->combob_civil->Name = L"combob_civil";
			this->combob_civil->Size = System::Drawing::Size(134, 21);
			this->combob_civil->TabIndex = 21;
			// 
			// combob_estado
			// 
			this->combob_estado->FormattingEnabled = true;
			this->combob_estado->Location = System::Drawing::Point(237, 195);
			this->combob_estado->Name = L"combob_estado";
			this->combob_estado->Size = System::Drawing::Size(134, 21);
			this->combob_estado->TabIndex = 20;
			// 
			// combob_tipo
			// 
			this->combob_tipo->FormattingEnabled = true;
			this->combob_tipo->Location = System::Drawing::Point(237, 137);
			this->combob_tipo->Name = L"combob_tipo";
			this->combob_tipo->Size = System::Drawing::Size(134, 21);
			this->combob_tipo->TabIndex = 19;
			// 
			// txtb_email
			// 
			this->txtb_email->Location = System::Drawing::Point(237, 86);
			this->txtb_email->Name = L"txtb_email";
			this->txtb_email->Size = System::Drawing::Size(134, 20);
			this->txtb_email->TabIndex = 18;
			// 
			// txtb_tel
			// 
			this->txtb_tel->Location = System::Drawing::Point(6, 345);
			this->txtb_tel->Name = L"txtb_tel";
			this->txtb_tel->Size = System::Drawing::Size(202, 20);
			this->txtb_tel->TabIndex = 17;
			// 
			// txtb_direc
			// 
			this->txtb_direc->Location = System::Drawing::Point(6, 303);
			this->txtb_direc->Name = L"txtb_direc";
			this->txtb_direc->Size = System::Drawing::Size(202, 20);
			this->txtb_direc->TabIndex = 16;
			// 
			// txtb_dni
			// 
			this->txtb_dni->Location = System::Drawing::Point(6, 257);
			this->txtb_dni->Name = L"txtb_dni";
			this->txtb_dni->Size = System::Drawing::Size(202, 20);
			this->txtb_dni->TabIndex = 15;
			// 
			// txtb_apelm
			// 
			this->txtb_apelm->Location = System::Drawing::Point(9, 147);
			this->txtb_apelm->Name = L"txtb_apelm";
			this->txtb_apelm->Size = System::Drawing::Size(202, 20);
			this->txtb_apelm->TabIndex = 13;
			// 
			// txtb_nom
			// 
			this->txtb_nom->Location = System::Drawing::Point(9, 35);
			this->txtb_nom->Name = L"txtb_nom";
			this->txtb_nom->Size = System::Drawing::Size(202, 20);
			this->txtb_nom->TabIndex = 12;
			// 
			// txtb_apelp
			// 
			this->txtb_apelp->Location = System::Drawing::Point(9, 86);
			this->txtb_apelp->Name = L"txtb_apelp";
			this->txtb_apelp->Size = System::Drawing::Size(202, 20);
			this->txtb_apelp->TabIndex = 11;
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label12->Location = System::Drawing::Point(234, 118);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(38, 16);
			this->label12->TabIndex = 10;
			this->label12->Text = L"Tipo:";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(234, 170);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(53, 16);
			this->label11->TabIndex = 9;
			this->label11->Text = L"Estado:";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(234, 66);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(44, 16);
			this->label10->TabIndex = 8;
			this->label10->Text = L"Email:";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(6, 368);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(79, 16);
			this->label9->TabIndex = 7;
			this->label9->Text = L"Estado civil:";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(6, 326);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(64, 16);
			this->label8->TabIndex = 6;
			this->label8->Text = L"Telefono:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(4, 284);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(67, 16);
			this->label7->TabIndex = 5;
			this->label7->Text = L"Direccion:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(6, 234);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(33, 16);
			this->label6->TabIndex = 4;
			this->label6->Text = L"DNI:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(4, 170);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(111, 16);
			this->label5->TabIndex = 3;
			this->label5->Text = L"F. de Nacimiento:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(4, 118);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(112, 16);
			this->label4->TabIndex = 2;
			this->label4->Text = L"Apellido Materno:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(6, 66);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(110, 16);
			this->label3->TabIndex = 1;
			this->label3->Text = L"Apellido Paterno:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(6, 16);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(59, 16);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Nombre:";
			// 
			// tabla
			// 
			this->tabla->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->tabla->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(11) {
				this->nombre, this->apellidop,
					this->apellidom, this->fecha, this->dni, this->direccion, this->telefono, this->estado_civil, this->email, this->tipo, this->estado
			});
			this->tabla->Location = System::Drawing::Point(408, 12);
			this->tabla->Name = L"tabla";
			this->tabla->Size = System::Drawing::Size(946, 474);
			this->tabla->TabIndex = 2;
			this->tabla->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::tabla_CellClick);
			// 
			// nombre
			// 
			this->nombre->HeaderText = L"Nombre";
			this->nombre->Name = L"nombre";
			// 
			// apellidop
			// 
			this->apellidop->HeaderText = L"Apellido Paterno";
			this->apellidop->Name = L"apellidop";
			// 
			// apellidom
			// 
			this->apellidom->HeaderText = L"Apellido Materno";
			this->apellidom->Name = L"apellidom";
			// 
			// fecha
			// 
			this->fecha->HeaderText = L"F. Nacimiento";
			this->fecha->Name = L"fecha";
			// 
			// dni
			// 
			this->dni->HeaderText = L"DNI";
			this->dni->Name = L"dni";
			// 
			// direccion
			// 
			this->direccion->HeaderText = L"Direccion";
			this->direccion->Name = L"direccion";
			// 
			// telefono
			// 
			this->telefono->HeaderText = L"Telefono";
			this->telefono->Name = L"telefono";
			// 
			// estado_civil
			// 
			this->estado_civil->HeaderText = L"Estado civil";
			this->estado_civil->Name = L"estado_civil";
			// 
			// email
			// 
			this->email->HeaderText = L"Email";
			this->email->Name = L"email";
			// 
			// tipo
			// 
			this->tipo->HeaderText = L"Tipo";
			this->tipo->Name = L"tipo";
			// 
			// estado
			// 
			this->estado->HeaderText = L"Estado";
			this->estado->Name = L"estado";
			// 
			// txtb_dia
			// 
			this->txtb_dia->Location = System::Drawing::Point(6, 211);
			this->txtb_dia->Name = L"txtb_dia";
			this->txtb_dia->Size = System::Drawing::Size(59, 20);
			this->txtb_dia->TabIndex = 26;
			// 
			// txtb_ano
			// 
			this->txtb_ano->Location = System::Drawing::Point(163, 211);
			this->txtb_ano->Name = L"txtb_ano";
			this->txtb_ano->Size = System::Drawing::Size(60, 20);
			this->txtb_ano->TabIndex = 28;
			// 
			// combob_mes
			// 
			this->combob_mes->FormattingEnabled = true;
			this->combob_mes->Items->AddRange(gcnew cli::array< System::Object^  >(12) {
				L"Enero", L"Febrero", L"Marzo", L"Abril",
					L"Mayo", L"Junio", L"Julio", L"Agosto", L"Septiembre", L"Octubre", L"Noviembre", L"Diciembre"
			});
			this->combob_mes->Location = System::Drawing::Point(71, 211);
			this->combob_mes->Name = L"combob_mes";
			this->combob_mes->Size = System::Drawing::Size(86, 21);
			this->combob_mes->TabIndex = 29;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(3, 192);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(28, 16);
			this->label13->TabIndex = 30;
			this->label13->Text = L"Dia";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->Location = System::Drawing::Point(160, 192);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(31, 16);
			this->label14->TabIndex = 31;
			this->label14->Text = L"Año";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->Location = System::Drawing::Point(68, 192);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(33, 16);
			this->label15->TabIndex = 32;
			this->label15->Text = L"Mes";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1366, 499);
			this->Controls->Add(this->tabla);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tabla))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		// Método auxiliar para limpiar los campos rápidamente
		void LimpiarCampos() {
			txtb_nom->Clear();
			txtb_apelp->Clear();
			txtb_apelm->Clear();
			txtb_dni->Clear();
			txtb_direc->Clear();
			txtb_tel->Clear();
			txtb_email->Clear();
			txtb_dia->Clear();
			txtb_ano->Clear();
			combob_mes->SelectedIndex = -1;
			combob_civil->SelectedIndex = -1;
			combob_tipo->SelectedIndex = -1;
			combob_estado->SelectedIndex = -1;
		}

		// Evento al dar Clic en REGISTRAR
		System::Void btn_registrar_Click(System::Object^ sender, System::EventArgs^ e) {
			String^ mesTexto = combob_mes->SelectedItem != nullptr ? combob_mes->SelectedItem->ToString() : "";
			String^ fechaCompleta = txtb_dia->Text + "/" + mesTexto + "/" + txtb_ano->Text;

			String^ estadoCivil = combob_civil->SelectedItem != nullptr ? combob_civil->SelectedItem->ToString() : "";
			String^ tipo = combob_tipo->SelectedItem != nullptr ? combob_tipo->SelectedItem->ToString() : "";
			String^ estado = combob_estado->SelectedItem != nullptr ? combob_estado->SelectedItem->ToString() : "";

			// Asegurarse de incluir todas las 11 columnas configuradas en el diseño
			tabla->Rows->Add(
				txtb_nom->Text,
				txtb_apelp->Text,
				txtb_apelm->Text,
				fechaCompleta,
				txtb_dni->Text,
				txtb_direc->Text,
				txtb_tel->Text,
				estadoCivil,
				txtb_email->Text,
				tipo,
				estado
			);

			// Limpiar después de registrar
			LimpiarCampos();
		}

		// Evento al dar Clic en EDITAR
		System::Void btn_editar_Click(System::Object^ sender, System::EventArgs^ e) {
			if (tabla->CurrentRow != nullptr && !tabla->CurrentRow->IsNewRow) {
				int index = tabla->CurrentRow->Index;

				String^ mesTexto = combob_mes->SelectedItem != nullptr ? combob_mes->SelectedItem->ToString() : "";
				String^ fechaCompleta = txtb_dia->Text + "/" + mesTexto + "/" + txtb_ano->Text;

				tabla->Rows[index]->Cells[0]->Value = txtb_nom->Text;
				tabla->Rows[index]->Cells[1]->Value = txtb_apelp->Text;
				tabla->Rows[index]->Cells[2]->Value = txtb_apelm->Text;
				tabla->Rows[index]->Cells[3]->Value = fechaCompleta;
				tabla->Rows[index]->Cells[4]->Value = txtb_dni->Text;
				tabla->Rows[index]->Cells[5]->Value = txtb_direc->Text;
				tabla->Rows[index]->Cells[6]->Value = txtb_tel->Text;
				tabla->Rows[index]->Cells[7]->Value = combob_civil->SelectedItem != nullptr ? combob_civil->SelectedItem->ToString() : "";
				tabla->Rows[index]->Cells[8]->Value = txtb_email->Text;
				tabla->Rows[index]->Cells[9]->Value = combob_tipo->SelectedItem != nullptr ? combob_tipo->SelectedItem->ToString() : "";
				tabla->Rows[index]->Cells[10]->Value = combob_estado->SelectedItem != nullptr ? combob_estado->SelectedItem->ToString() : "";

				LimpiarCampos();
			}
			else {
				MessageBox::Show("Por favor, seleccione una fila válida de la tabla para editar.", "Advertencia");
			}
		}

		// Evento al dar Clic en ELIMINAR
		System::Void btn_eliminar_Click(System::Object^ sender, System::EventArgs^ e) {
			if (tabla->CurrentRow != nullptr && !tabla->CurrentRow->IsNewRow) {
				tabla->Rows->Remove(tabla->CurrentRow);
				LimpiarCampos();
			}
			else {
				MessageBox::Show("Por favor, seleccione una fila válida para eliminar.", "Advertencia");
			}
		}

		// Evento para seleccionar datos haciendo clic en la tabla
		System::Void tabla_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
			// Asegurarnos que hizo clic en una fila válida
			if (e->RowIndex >= 0 && e->RowIndex < tabla->Rows->Count) {
				DataGridViewRow^ row = tabla->Rows[e->RowIndex];

				// Evitar crasheos al hacer clic en la fila vacía de abajo
				if (row->IsNewRow) return;

				txtb_nom->Text = Convert::ToString(row->Cells[0]->Value);
				txtb_apelp->Text = Convert::ToString(row->Cells[1]->Value);
				txtb_apelm->Text = Convert::ToString(row->Cells[2]->Value);

				String^ fecha = Convert::ToString(row->Cells[3]->Value);
				if (!String::IsNullOrEmpty(fecha)) {
					array<String^>^ partesFecha = fecha->Split('/');
					if (partesFecha->Length == 3) {
						txtb_dia->Text = partesFecha[0];
						combob_mes->SelectedItem = partesFecha[1];
						txtb_ano->Text = partesFecha[2];
					}
				}

				txtb_dni->Text = Convert::ToString(row->Cells[4]->Value);
				txtb_direc->Text = Convert::ToString(row->Cells[5]->Value);
				txtb_tel->Text = Convert::ToString(row->Cells[6]->Value);
				combob_civil->SelectedItem = Convert::ToString(row->Cells[7]->Value);
				txtb_email->Text = Convert::ToString(row->Cells[8]->Value);
				combob_tipo->SelectedItem = Convert::ToString(row->Cells[9]->Value);
				combob_estado->SelectedItem = Convert::ToString(row->Cells[10]->Value);
			};
		}
	};
}