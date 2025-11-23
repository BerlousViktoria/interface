#pragma once

namespace lb92 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    /// <summary>
    /// Summary for Profit
    /// </summary>
    public ref class Profit : public System::Windows::Forms::Form
    {
    public:
        // *** 1. ВИПРАВЛЕННЯ: Основний конструктор (додано рядок для кнопки) ***
        Profit(void)
        {
            InitializeComponent();
            // Зробити кнопку Розрахунок недоступною при старті
            button1->Enabled = false;
        }

    protected:
        /// <summary>
        /// Clean up any resources being used.
        /// </summary>
        ~Profit()
        {
            if (components)
            {
                delete components;
            }
        }
    private: System::Windows::Forms::Label^ label1;
    protected:
    private: System::Windows::Forms::TextBox^ textBox1;
    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::TextBox^ textBox2;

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
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->SuspendLayout();
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(127, 168);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(59, 13);
            this->label1->TabIndex = 0;
            this->label1->Text = L"Сума(грн.)";
            this->label1->Click += gcnew System::EventHandler(this, &Profit::label1_Click);
            // 
            // textBox1
            // 
            this->textBox1->Location = System::Drawing::Point(292, 194);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(128, 20);
            this->textBox1->TabIndex = 1;
            this->textBox1->TextChanged += gcnew System::EventHandler(this, &Profit::UpdateCalculationButton);
            this->textBox1->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Profit::textBox1_KeyPress);
            // 
            // button1
            // 
            this->button1->Location = System::Drawing::Point(199, 235);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(130, 28);
            this->button1->TabIndex = 2;
            this->button1->Text = L"Розрахунок";
            this->button1->UseVisualStyleBackColor = true;
            this->button1->Click += gcnew System::EventHandler(this, &Profit::button1_Click);
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Location = System::Drawing::Point(321, 168);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(66, 13);
            this->label2->TabIndex = 3;
            this->label2->Text = L"Період(міс.)";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Location = System::Drawing::Point(151, 325);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(35, 13);
            this->label3->TabIndex = 4;
            this->label3->Text = L"label3";
            this->label3->Click += gcnew System::EventHandler(this, &Profit::label3_Click);
            // 
            // textBox2
            // 
            this->textBox2->Location = System::Drawing::Point(103, 194);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(126, 20);
            this->textBox2->TabIndex = 5;
            this->textBox2->TextChanged += gcnew System::EventHandler(this, &Profit::UpdateCalculationButton);
            this->textBox2->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Profit::textBox2_KeyPress);
            // 
            // Profit
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->BackColor = System::Drawing::SystemColors::MenuHighlight;
            this->ClientSize = System::Drawing::Size(517, 515);
            this->Controls->Add(this->textBox2);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->button1);
            this->Controls->Add(this->textBox1);
            this->Controls->Add(this->label1);
            this->Name = L"Profit";
            this->Text = L"Profit";
            this->Load += gcnew System::EventHandler(this, &Profit::ReportForm_Load);
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
    private: System::Void ReportForm_Load(System::Object^ sender, System::EventArgs^ e) {
    }
    private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
    }

           // *** ОБРОБНИК CLICK (Розрахунок) ***
    private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
    {
        double sum;     // сума
        int period;     // період
        double percent; // процентна ставка
        double profit;  // дохід

        try
        {
            // Перетворення рядків з полів TextBox у числа
            sum = System::Convert::ToDouble(textBox1->Text);
            period = System::Convert::ToInt32(textBox2->Text);

            // Визначення процентної ставки
            if (sum < 10000)
                percent = 8.5;
            else
                percent = 12;

            // Обчислення доходу
            profit = sum * (percent / 100.0 / 12.0) * period;

            // Виведення результату у label3
            label3->Text = "Процентна ставка: " + percent.ToString("n") + "%\n" +
                "Дохід: " + profit.ToString("c");
        }
        catch (System::FormatException^) // Обробка помилок формату
        {
            // Виведення повідомлення про помилку
            MessageBox::Show("Помилка в вихідних даних. В поле потрібно ввести число.",
                "Дохід",
                MessageBoxButtons::OK,
                MessageBoxIcon::Warning);

            // Встановлення фокусу на поле з помилкою
            textBox1->Focus();
        }
    }

    private: System::Void textBox1_KeyPress(System::Object^ sender,
        System::Windows::Forms::KeyPressEventArgs^ e)
    {
        if ((e->KeyChar >= '0') && (e->KeyChar <= '9'))
            // цифра
            return;
        // Замінемо крапку на кому (для локалізації)
        if (e->KeyChar == '.') e->KeyChar = ',';
        if (e->KeyChar == ',')
        {
            // Нажата кома. Перевіремо, чи кома вже є в полі
            if (((TextBox^)sender)->Text->IndexOf(',') != -1)
            {
                // Кома вже є. Заборонити ввід ще одної
                e->Handled = true;
            }
            return;
        }
        if (Char::IsControl(e->KeyChar))
        {
            if (e->KeyChar == (char)Keys::Enter)
            {
                // Нажата клавиша <Enter>. Перемістити курсор в поле Період
                textBox2->Focus();
            }
            return;
        }
        // інші символи заборонені
        e->Handled = true;
    }

    private: System::Void textBox2_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e)
    {
        // в поле Період можно ввести тільки ціле число
        if ((e->KeyChar >= '0') && (e->KeyChar <= '9'))
            // цифра
            return;
        if (Char::IsControl(e->KeyChar))
        {
            if (e->KeyChar == (char)Keys::Enter)
            {
                // Нажата клавиша <Enter>. Перемістити фокус на кнопку Розрахунок
                button1->Focus();
            }
            return;
        }
        // інші символи заборонені
        e->Handled = true;
    }

    private: System::Void UpdateCalculationButton(System::Object^ sender, System::EventArgs^ e) {
        // очистити поле відображення результату
        label3->Text = "";

        // Перевірка, чи обидва поля мають дані
        if (textBox1->Text->Length == 0 || textBox2->Text->Length == 0)
        {
            // Зробити кнопку Розрахунок недоступною
            button1->Enabled = false;
        }
        else
        {
            // Зробити кнопку Расчет доступной
            button1->Enabled = true;
        }
    }
    private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
    }
};
}