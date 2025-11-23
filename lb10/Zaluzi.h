#pragma once

namespace lb92 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Zaluzi
	/// </summary>
	public ref class Zaluzi : public System::Windows::Forms::Form
	{
	public:
		Zaluzi(void)
		{
			InitializeComponent();
			//
			// Additional constructor setup
			//
			comboBox1->DropDownStyle = ComboBoxStyle::DropDownList;
			comboBox1->Items->Add("пластик");
			comboBox1->Items->Add("алюминій");
			comboBox1->Items->Add("бамбук");
			comboBox1->Items->Add("соломка");
			comboBox1->Items->Add("текстиль");
			comboBox1->SelectedIndex = -1;

			// Wire additional event handlers
			this->textBox1->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Zaluzi::textBox1_KeyPress);
			this->textBox2->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Zaluzi::textBox1_KeyPress);
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &Zaluzi::textBox1_TextChanged);
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &Zaluzi::textBox1_TextChanged);
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &Zaluzi::comboBox1_SelectedIndexChanged);

			// initially disable button until all inputs provided
			button1->Enabled = false;
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Zaluzi()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ button1;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 21.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(23, 49);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(136, 38);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Ширина";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 21.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(23, 110);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(115, 38);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Висота";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 21.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(23, 171);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(150, 38);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Матеріал";
			// 
			// comboBox1
			// 
			this->comboBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(179, 171);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(131, 39);
			this->comboBox1->TabIndex = 3;
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(179, 50);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(135, 38);
			this->textBox1->TabIndex = 4;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(179, 111);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(135, 38);
			this->textBox2->TabIndex = 5;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(27, 347);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(0, 13);
			this->label4->TabIndex = 6;
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 26.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(49, 235);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(351, 52);
			this->button1->TabIndex = 7;
			this->button1->Text = L"ОК";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Zaluzi::button1_Click);
			// 
			// Zaluzi
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Purple;
			this->ClientSize = System::Drawing::Size(447, 409);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"Zaluzi";
			this->Text = L"Zaluzi";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		double w;
		double h;
		double cena = 0; // ціна за 1 кв. м.
		double sum;

		w = Convert::ToDouble(textBox1->Text);
		h = Convert::ToDouble(textBox2->Text);
		switch (comboBox1->SelectedIndex)
		{
		case 0: cena = 100; break; // пластик
		case 1: cena = 250; break; // алюминій
		case 2: cena = 170; break; // бамбук
		case 3: cena = 170; break; // соломка
		case 4: cena = 120; break; // текстиль
		}
		sum = (w * h) / 10000 * cena;
		label4->Text = String::Format("Розмір: {0} x {1} см.\nЦіна (грн./м.кв.): {2}\nСума: {3}",
			w, h, cena.ToString("c"), sum.ToString("c"));

	}

	private: System::Void textBox1_KeyPress(System::Object^ sender,
		System::Windows::Forms::KeyPressEventArgs^ e) {
		if ((e->KeyChar >= '0') && (e->KeyChar <= '9'))
			return;
		if (Char::IsControl(e->KeyChar))
		{
			if (e->KeyChar == (char)Keys::Enter)
			{
				if (sender->Equals(textBox1))

					textBox2->Focus();
				else

					button1->Focus();

			}
			return;
		}
		e->Handled = true;
	}

	private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender,
		System::EventArgs^ e) {
		if ((textBox1->Text->Length != 0) && (textBox2->Text->Length != 0))
			button1->Enabled = true;
		label4->Text = "";
	}

	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^
		e) {
		label4->Text = "";
		if ((textBox1->Text->Length == 0) ||
			(textBox2->Text->Length == 0) ||
			comboBox1->SelectedIndex == -1)
			button1->Enabled = false;
		else
			button1->Enabled = true;

	}

	};
}
