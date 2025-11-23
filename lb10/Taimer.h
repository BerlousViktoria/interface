#pragma once

namespace lb92 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Taimer
	/// </summary>
	public ref class Taimer : public System::Windows::Forms::Form
	{
	public:
		Taimer(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			this->button1->Enabled = false;
			this->numericUpDown1->Maximum = 59;
			this->numericUpDown2->Maximum = 59;

			this->numericUpDown1->ValueChanged += gcnew System::EventHandler(this, &Taimer::numericUpDown_ValueChanged);
			this->numericUpDown2->ValueChanged += gcnew System::EventHandler(this, &Taimer::numericUpDown_ValueChanged);

			this->button1->Click += gcnew System::EventHandler(this, &Taimer::button1_Click);
			this->timer1->Tick += gcnew System::EventHandler(this, &Taimer::timer1_Tick);
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Taimer()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::GroupBox^ groupBox1;


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Timer^ timer1;

	private: System::DateTime^ t1; // час пуску таймера
	private: System::DateTime^ t2; // час спрацювання таймера

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->numericUpDown2 = (gcnew System::Windows::Forms::NumericUpDown());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown2))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 20.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(169, 21);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(86, 35);
			this->label1->TabIndex = 0;
			this->label1->Text = L"00:00";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->button1);
			this->groupBox1->Controls->Add(this->textBox1);
			this->groupBox1->Controls->Add(this->numericUpDown2);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->numericUpDown1);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox1->Location = System::Drawing::Point(37, 78);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(374, 267);
			this->groupBox1->TabIndex = 1;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Інтервал";
			// 
			// numericUpDown1
			// 
			this->numericUpDown1->Location = System::Drawing::Point(95, 68);
			this->numericUpDown1->Name = L"numericUpDown1";
			this->numericUpDown1->Size = System::Drawing::Size(48, 32);
			this->numericUpDown1->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(6, 73);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(83, 22);
			this->label2->TabIndex = 1;
			this->label2->Text = L"хвилини";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(196, 73);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(79, 22);
			this->label3->TabIndex = 2;
			this->label3->Text = L"секунди";
			// 
			// numericUpDown2
			// 
			this->numericUpDown2->Location = System::Drawing::Point(281, 68);
			this->numericUpDown2->Name = L"numericUpDown2";
			this->numericUpDown2->Size = System::Drawing::Size(48, 32);
			this->numericUpDown2->TabIndex = 3;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(64, 143);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(265, 32);
			this->textBox1->TabIndex = 4;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::IndianRed;
			this->button1->Location = System::Drawing::Point(121, 203);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(134, 41);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Пуск";
			this->button1->UseVisualStyleBackColor = false;
			// 
			// timer1
			// 
			this->timer1->Tick += gcnew System::EventHandler(this, &Taimer::timer1_Tick);
			// 
			// Taimer
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::RosyBrown;
			this->ClientSize = System::Drawing::Size(445, 376);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->label1);
			this->Name = L"Taimer";
			this->Text = L"Таймер";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (!timer1->Enabled)
		{
			t1 = gcnew DateTime(DateTime::Now.Year,
				DateTime::Now.Month, DateTime::Now.Day);
			t2 = t1->AddMinutes((double)numericUpDown1->Value);
			t2 = t2->AddSeconds((double)numericUpDown2->Value);
			groupBox1->Enabled = false;
			button1->Text = "Стоп";

			if (t2->Minute < 10)
				label1->Text = "0" + t2->Minute.ToString() + ":";
			else
				label1->Text = t2->Minute.ToString() + ":";
			if (t2->Second < 10)
				label1->Text += "0" + t2->Second.ToString();
			else
				label1->Text += t2->Second.ToString();

			timer1->Interval = 1000;
			timer1->Enabled = true;
			groupBox1->Enabled = false;
		}
		else
		{
			timer1->Enabled = false;
			button1->Text = "Пуск";
			groupBox1->Enabled = true;
			numericUpDown1->Value = t2->Minute;
			numericUpDown2->Value = t2->Second;
		}
	}

	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e)
	{

		t2 = t2->AddSeconds(-1);

		if (t2->Minute < 10)
			label1->Text = "0" + t2->Minute.ToString() + ":";
		else
			label1->Text = t2->Minute.ToString() + ":";
		if (t2->Second < 10)
			label1->Text += "0" + t2->Second.ToString();
		else
			label1->Text += t2->Second.ToString();

		if (Equals(t1, t2))
		{
			timer1->Enabled = false;
			this->Activate();

			MessageBox::Show(textBox1->Text, "Таймер", MessageBoxButtons::OK,
				MessageBoxIcon::Information);

			button1->Text = "Пуск";
			groupBox1->Enabled = true;

			numericUpDown1->Value = 0;
			numericUpDown2->Value = 0;
		}
	}

	private: System::Void numericUpDown_ValueChanged(System::Object^ sender,
		System::EventArgs^ e) {

		if ((numericUpDown1->Value == 0) && (numericUpDown2->Value == 0))
			button1->Enabled = false;
		else
			button1->Enabled = true;

	}

	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void numericUpDown2_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}