#pragma once

using namespace System::IO;
using namespace System::Collections::Generic;

namespace lb92 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Slaid : public System::Windows::Forms::Form
	{
	private:
		System::String^ aPath; // шлях до файлів ілюстрацій
		System::Collections::Generic::List<String^>^ imgList; // список ілюстрацій — список рядків
	public:
		int cImg; // номер (в списку) відображеної ілюстрації

	public:
		Slaid(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			// отримати ім'я каталога "Мої рисунки"
			DirectoryInfo^ di; // каталог
			di = gcnew DirectoryInfo(Environment::GetFolderPath(
				Environment::SpecialFolder::MyPictures));
			aPath = di->FullName;
			this->Text = aPath;
			imgList = gcnew System::Collections::Generic::List<String^>;
			// сформувати список ілюстрацій
			FillList(aPath);
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Slaid()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	protected:
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::FolderBrowserDialog^ folderBrowserDialog1;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->folderBrowserDialog1 = (gcnew System::Windows::Forms::FolderBrowserDialog());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::SystemColors::Highlight;
			this->panel1->Controls->Add(this->button3);
			this->panel1->Controls->Add(this->button2);
			this->panel1->Controls->Add(this->button1);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->panel1->Location = System::Drawing::Point(0, 331);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(500, 99);
			this->panel1->TabIndex = 0;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(500, 331);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 1;
			this->pictureBox1->TabStop = false;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::SystemColors::MenuHighlight;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(24, 29);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(84, 37);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Папка";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Slaid::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::SystemColors::MenuHighlight;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(146, 29);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(164, 37);
			this->button2->TabIndex = 1;
			this->button2->Text = L"<< Попередня";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Slaid::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::SystemColors::MenuHighlight;
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button3->Location = System::Drawing::Point(316, 29);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(164, 37);
			this->button3->TabIndex = 2;
			this->button3->Text = L"Наступна >>";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Slaid::button3_Click);
			// 
			// Slaid
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->ClientSize = System::Drawing::Size(500, 430);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->panel1);
			this->Name = L"Slaid";
			this->Text = L"Slaid";
			this->panel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

	private: void ShowPicture(String^ aPicture)
	{
		pictureBox1->Image = gcnew Bitmap(aPath + "\\" + imgList[cImg]);
		this->Text = "Слайд-шоу: " + aPath + "\\" + imgList[cImg];
		pictureBox1->Visible = true;
	}

	private: System::Boolean FillList(String^ aPath)
	{
		// інформація про каталог
		DirectoryInfo^ di = gcnew DirectoryInfo(aPath);
		// інформація про файли
		array<FileInfo^>^ fi = di->GetFiles("*.jpg");
		// очистити список
		imgList->Clear();

		button2->Enabled = true;
		button3->Enabled = true;

		// Додаємо в список імена jpg-файлів, що міститься в каталозі aPath
		for each (FileInfo ^ fc in fi)
		{
			imgList->Add(fc->Name);
		}
		this->Text = aPath;

		if (imgList->Count == 0)
			return false;
		else
		{
			cImg = 0;
			ShowPicture(aPath + "\\" + imgList[cImg]);

			// зробити недоступною кнопку Попередня
			button2->Enabled = false;

			// Якщо в каталозі один jpg-файл, зробити недоступною кнопку Наступна
			if (imgList->Count == 1)
				button3->Enabled = false;

			this->Text = "Слайд-шоу: " + aPath + "\\" + imgList[cImg];
			return true;
		}
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		// FolderBrowserDialog — вікно огляду папок
		FolderBrowserDialog^ fb = gcnew FolderBrowserDialog();
		fb->Description = "Виберіть папку,\n" +
			"в якій знаходяться іллюстрації";
		fb->ShowNewFolderButton = false;
		fb->SelectedPath = aPath;

		// Відобразити вікно огляду папок і перевірити результат
		if (fb->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			// користувач вибрав каталог і клікнув на кнопці OK
			aPath = fb->SelectedPath;
			this->Text = aPath;
			if (!FillList(fb->SelectedPath))
				// в каталозі немає файлів ілюстрацій
				pictureBox1->Image = nullptr;

		}
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		// якщо кнопка Наступна недоступна, робимо її доступною
		if (!button3->Enabled)
			button3->Enabled = true;

		if (cImg > 0)
		{
			cImg--;
			ShowPicture(aPath + "\\" + imgList[cImg]);

			// відображається перша ілюстрація
			if (cImg == 0)
			{
				// тепер кнопка Попередня недоступна
				button2->Enabled = false;
			}
		}
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		// робимо кнопку Попередня доступною
		button2->Enabled = true;

		if (cImg < imgList->Count - 1)
		{
			cImg++;
			ShowPicture(aPath + "\\" + imgList[cImg]);

			if (cImg == imgList->Count - 1)
			{
				button3->Enabled = false;
			}
		}
	}
	};
}