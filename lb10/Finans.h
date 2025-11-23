#pragma once

namespace lb92 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Finans
	/// </summary>
	public ref class Finans : public System::Windows::Forms::Form
	{
	public:
		Finans(void)
		{
			InitializeComponent();
			int w = 0;
			for (int i = 0; i < listView1->Columns->Count; i++)
				w += listView1->Columns[i]->Width;
			if (listView1->BorderStyle == BorderStyle::Fixed3D)
				w += 4;
			listView1->Width = w + 17;
			listView1->FullRowSelect = true;
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Finans()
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
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::ListView^ listView1;
	private: System::Windows::Forms::ColumnHeader^ Місяць;
	private: System::Windows::Forms::ColumnHeader^ Борг;
	private: System::Windows::Forms::ColumnHeader^ Проценти;
	private: System::Windows::Forms::ColumnHeader^ Платіж;
	private: System::Windows::Forms::ColorDialog^ colorDialog1;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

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
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->listView1 = (gcnew System::Windows::Forms::ListView());
			this->Місяць = (gcnew System::Windows::Forms::ColumnHeader());
			this->Борг = (gcnew System::Windows::Forms::ColumnHeader());
			this->Проценти = (gcnew System::Windows::Forms::ColumnHeader());
			this->Платіж = (gcnew System::Windows::Forms::ColumnHeader());
			this->colorDialog1 = (gcnew System::Windows::Forms::ColorDialog());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(156, 50);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(67, 28);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Сума";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(135, 95);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(88, 28);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Термін";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(12, 147);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(211, 28);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Процентна ставка";
			this->label3->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->label3->Click += gcnew System::EventHandler(this, &Finans::label3_Click);
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(229, 50);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(135, 29);
			this->textBox1->TabIndex = 3;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(229, 95);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(135, 29);
			this->textBox2->TabIndex = 4;
			// 
			// textBox3
			// 
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox3->Location = System::Drawing::Point(229, 147);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(135, 29);
			this->textBox3->TabIndex = 5;
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 15.75F, System::Drawing::FontStyle::Bold));
			this->button1->Location = System::Drawing::Point(69, 213);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(324, 40);
			this->button1->TabIndex = 6;
			this->button1->Text = L"Розрахувати";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Finans::button1_Click);
			// 
			// listView1
			// 
			this->listView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(4) {
				this->Місяць, this->Борг,
					this->Проценти, this->Платіж
			});
			this->listView1->HideSelection = false;
			this->listView1->Location = System::Drawing::Point(19, 278);
			this->listView1->Name = L"listView1";
			this->listView1->Size = System::Drawing::Size(423, 151);
			this->listView1->TabIndex = 7;
			this->listView1->UseCompatibleStateImageBehavior = false;
			this->listView1->View = System::Windows::Forms::View::Details;
			this->listView1->SelectedIndexChanged += gcnew System::EventHandler(this, &Finans::listView1_SelectedIndexChanged);
			// 
			// Місяць
			// 
			this->Місяць->Text = L"Місяць";
			this->Місяць->Width = 50;
			// 
			// Борг
			// 
			this->Борг->Text = L"Борг";
			this->Борг->Width = 80;
			// 
			// Проценти
			// 
			this->Проценти->Text = L"Проценти";
			this->Проценти->Width = 80;
			// 
			// Платіж
			// 
			this->Платіж->Text = L"Платіж";
			this->Платіж->Width = 80;
			// 
			// Finans
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(461, 439);
			this->Controls->Add(this->listView1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"Finans";
			this->Text = L"Finans";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void listView1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		float value; // сума кредита
		int period; // період
		float rate; // процентна ставка
		int month; // місяць платежу
		float debt; //борг на початок поточного місяця
		float interest; // плата за кредит (проценти на борг)
		float paying; // сума платежу
		float suminterest; // загальна плата за кредит

		// clear previous results
		listView1->Items->Clear();

		// сума
		value = System::Convert::ToSingle(textBox1->Text);
		// період
		period = System::Convert::ToInt32(textBox2->Text);
		// процентна ставка
		rate = System::Convert::ToSingle(textBox3->Text);
		month = 1;
		debt = value; // борг на початок першого місяця
		suminterest = 0;
		// розрахунок для кожного місяця
		for (int i = 0; i < period; i++)
		{
			interest = debt * (rate / 12 / 100);
			suminterest += interest;
			paying = value / period + interest;
			// додати в listView1 елемент - рядок (дані в перший стовпчик)
			ListViewItem^ item = gcnew ListViewItem(month.ToString());
			// додати піделементи - дані у другий, третій і четвертий стовпці
			item->SubItems->Add(debt.ToString("C"));
			item->SubItems->Add(interest.ToString("C"));
			item->SubItems->Add(paying.ToString("C"));
			listView1->Items->Add(item);
			month++;
			debt = debt - value / period;
		}
	}
	};
}