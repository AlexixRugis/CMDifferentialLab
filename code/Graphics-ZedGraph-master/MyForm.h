#pragma once

#include <cmath>
#include <climits>
#include <cfloat>
#include <string>
#include "rk4.h"
#include "Functions.h"

namespace Graph {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace ZedGraph;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: ZedGraph::ZedGraphControl^  zedGraphControl;

	private: System::Windows::Forms::DataGridView^  dataGridView;















	private: System::Windows::Forms::DataGridViewTextBoxColumn^ i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ x_i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ v_i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ v2_i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ v_i_v2_i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ locErr;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ h_i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ C1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ C2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ u_i;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ u_i_v_i;
	private: System::Windows::Forms::Label^ label_n;
	private: System::Windows::Forms::Label^ label_b_m_n;
	private: System::Windows::Forms::Label^ label_max_locerr;
	private: System::Windows::Forms::Label^ label_tot_C1;
	private: System::Windows::Forms::Label^ label_tot_C2;
	private: System::Windows::Forms::Label^ label_max_h;
	private: System::Windows::Forms::Label^ label_min_h;
	private: System::Windows::Forms::Label^ label_max_delta;













	private: System::Windows::Forms::TabControl^ tabControl1;
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;


	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textbox_u0;
	private: System::Windows::Forms::TextBox^ textbox_a;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textbox_b;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textbox_nmax;

	private: System::Windows::Forms::TextBox^ textbox_h;
	private: System::Windows::Forms::CheckBox^ checkbox_adaptive;

	private: System::Windows::Forms::Label^ label7;



	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textbox_eps;
	private: System::Windows::Forms::TextBox^ textbox_beps;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label_h;
	private: System::Windows::Forms::Button^ button1;
private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel3;
private: System::Windows::Forms::DataGridView^ dataGridView_main;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn1;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn2;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn3;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn4;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn5;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn6;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn7;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn8;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn9;
private: ZedGraph::ZedGraphControl^ zedGraphControl_z_main;
private: ZedGraph::ZedGraphControl^ zedGraphControl_uz_main;
private: ZedGraph::ZedGraphControl^ zedGraphControl_u_main;
private: System::Windows::Forms::GroupBox^ groupBox2;
private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel4;
private: System::Windows::Forms::Label^ label4;
private: System::Windows::Forms::TextBox^ textbox_u0_main;

private: System::Windows::Forms::TextBox^ textbox_a_main;

private: System::Windows::Forms::Label^ label5;
private: System::Windows::Forms::TextBox^ textbox_b_main;

private: System::Windows::Forms::Label^ label9;
private: System::Windows::Forms::TextBox^ textbox_nmax_main;

private: System::Windows::Forms::TextBox^ textbox_h_main;
private: System::Windows::Forms::CheckBox^ checkbox_adaptive_main;


private: System::Windows::Forms::Label^ label10;
private: System::Windows::Forms::Label^ label11;
private: System::Windows::Forms::TextBox^ textbox_eps_main;
private: System::Windows::Forms::TextBox^ textbox_beps_main;


private: System::Windows::Forms::Label^ label12;
private: System::Windows::Forms::Label^ label13;
private: System::Windows::Forms::Button^ button2;
private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel2;
private: System::Windows::Forms::Label^ label_n_main;
private: System::Windows::Forms::Label^ label_max_locerr_main;
private: System::Windows::Forms::Label^ label_tot_C1_main;



private: System::Windows::Forms::Label^ label_b_m_n_main;
private: System::Windows::Forms::Label^ label_tot_C2_main;
private: System::Windows::Forms::Label^ label_max_h_main;

private: System::Windows::Forms::Label^ label_min_h_main;






private: System::Windows::Forms::Label^ label22;
private: System::Windows::Forms::TextBox^ textbox_ud0_main;

private: System::Windows::Forms::Label^ label14;
























	protected:
	private: System::ComponentModel::IContainer^  components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->zedGraphControl = (gcnew ZedGraph::ZedGraphControl());
			this->dataGridView = (gcnew System::Windows::Forms::DataGridView());
			this->i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->x_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->v_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->v2_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->v_i_v2_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->locErr = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->h_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->C1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->C2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->u_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->u_i_v_i = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label_n = (gcnew System::Windows::Forms::Label());
			this->label_b_m_n = (gcnew System::Windows::Forms::Label());
			this->label_max_locerr = (gcnew System::Windows::Forms::Label());
			this->label_tot_C1 = (gcnew System::Windows::Forms::Label());
			this->label_tot_C2 = (gcnew System::Windows::Forms::Label());
			this->label_max_h = (gcnew System::Windows::Forms::Label());
			this->label_min_h = (gcnew System::Windows::Forms::Label());
			this->label_max_delta = (gcnew System::Windows::Forms::Label());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->tableLayoutPanel2 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textbox_u0 = (gcnew System::Windows::Forms::TextBox());
			this->textbox_a = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textbox_b = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textbox_nmax = (gcnew System::Windows::Forms::TextBox());
			this->textbox_h = (gcnew System::Windows::Forms::TextBox());
			this->checkbox_adaptive = (gcnew System::Windows::Forms::CheckBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textbox_eps = (gcnew System::Windows::Forms::TextBox());
			this->textbox_beps = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label_h = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->tableLayoutPanel3 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->flowLayoutPanel2 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->label_n_main = (gcnew System::Windows::Forms::Label());
			this->label_b_m_n_main = (gcnew System::Windows::Forms::Label());
			this->label_max_locerr_main = (gcnew System::Windows::Forms::Label());
			this->label_tot_C1_main = (gcnew System::Windows::Forms::Label());
			this->label_tot_C2_main = (gcnew System::Windows::Forms::Label());
			this->label_max_h_main = (gcnew System::Windows::Forms::Label());
			this->label_min_h_main = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->tableLayoutPanel4 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textbox_a_main = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textbox_b_main = (gcnew System::Windows::Forms::TextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->textbox_nmax_main = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->textbox_u0_main = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->textbox_beps_main = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->textbox_eps_main = (gcnew System::Windows::Forms::TextBox());
			this->textbox_h_main = (gcnew System::Windows::Forms::TextBox());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->checkbox_adaptive_main = (gcnew System::Windows::Forms::CheckBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textbox_ud0_main = (gcnew System::Windows::Forms::TextBox());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->dataGridView_main = (gcnew System::Windows::Forms::DataGridView());
			this->dataGridViewTextBoxColumn1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn8 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn9 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->zedGraphControl_z_main = (gcnew ZedGraph::ZedGraphControl());
			this->zedGraphControl_uz_main = (gcnew ZedGraph::ZedGraphControl());
			this->zedGraphControl_u_main = (gcnew ZedGraph::ZedGraphControl());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView))->BeginInit();
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->tableLayoutPanel1->SuspendLayout();
			this->groupBox1->SuspendLayout();
			this->tableLayoutPanel2->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->tableLayoutPanel3->SuspendLayout();
			this->flowLayoutPanel2->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->tableLayoutPanel4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView_main))->BeginInit();
			this->SuspendLayout();
			// 
			// zedGraphControl
			// 
			this->zedGraphControl->Dock = System::Windows::Forms::DockStyle::Fill;
			this->zedGraphControl->Location = System::Drawing::Point(5, 5);
			this->zedGraphControl->Margin = System::Windows::Forms::Padding(5);
			this->zedGraphControl->Name = L"zedGraphControl";
			this->zedGraphControl->ScrollGrace = 0;
			this->zedGraphControl->ScrollMaxX = 0;
			this->zedGraphControl->ScrollMaxY = 0;
			this->zedGraphControl->ScrollMaxY2 = 0;
			this->zedGraphControl->ScrollMinX = 0;
			this->zedGraphControl->ScrollMinY = 0;
			this->zedGraphControl->ScrollMinY2 = 0;
			this->zedGraphControl->Size = System::Drawing::Size(953, 409);
			this->zedGraphControl->TabIndex = 0;
			// 
			// dataGridView
			// 
			this->dataGridView->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(11) {
				this->i, this->x_i,
					this->v_i, this->v2_i, this->v_i_v2_i, this->locErr, this->h_i, this->C1, this->C2, this->u_i, this->u_i_v_i
			});
			this->dataGridView->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dataGridView->Location = System::Drawing::Point(967, 4);
			this->dataGridView->Margin = System::Windows::Forms::Padding(4);
			this->dataGridView->Name = L"dataGridView";
			this->dataGridView->RowHeadersVisible = false;
			this->dataGridView->Size = System::Drawing::Size(1155, 411);
			this->dataGridView->TabIndex = 2;
			// 
			// i
			// 
			this->i->HeaderText = L"i";
			this->i->Name = L"i";
			this->i->ReadOnly = true;
			this->i->Width = 50;
			// 
			// x_i
			// 
			this->x_i->HeaderText = L"x_i";
			this->x_i->Name = L"x_i";
			this->x_i->ReadOnly = true;
			// 
			// v_i
			// 
			this->v_i->HeaderText = L"v_i";
			this->v_i->Name = L"v_i";
			this->v_i->ReadOnly = true;
			// 
			// v2_i
			// 
			this->v2_i->HeaderText = L"v2_i";
			this->v2_i->Name = L"v2_i";
			this->v2_i->ReadOnly = true;
			// 
			// v_i_v2_i
			// 
			this->v_i_v2_i->HeaderText = L"v_i_v2_i";
			this->v_i_v2_i->Name = L"v_i_v2_i";
			this->v_i_v2_i->ReadOnly = true;
			// 
			// locErr
			// 
			this->locErr->HeaderText = L"locErr";
			this->locErr->Name = L"locErr";
			this->locErr->ReadOnly = true;
			// 
			// h_i
			// 
			this->h_i->HeaderText = L"h_i";
			this->h_i->Name = L"h_i";
			this->h_i->ReadOnly = true;
			// 
			// C1
			// 
			this->C1->HeaderText = L"C1";
			this->C1->Name = L"C1";
			this->C1->ReadOnly = true;
			// 
			// C2
			// 
			this->C2->HeaderText = L"C2";
			this->C2->Name = L"C2";
			this->C2->ReadOnly = true;
			// 
			// u_i
			// 
			this->u_i->HeaderText = L"u_i";
			this->u_i->Name = L"u_i";
			this->u_i->ReadOnly = true;
			// 
			// u_i_v_i
			// 
			this->u_i_v_i->HeaderText = L"u_i_v_i";
			this->u_i_v_i->Name = L"u_i_v_i";
			this->u_i_v_i->ReadOnly = true;
			// 
			// label_n
			// 
			this->label_n->AutoSize = true;
			this->label_n->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_n->Location = System::Drawing::Point(14, 18);
			this->label_n->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_n->Name = L"label_n";
			this->label_n->Size = System::Drawing::Size(72, 25);
			this->label_n->TabIndex = 14;
			this->label_n->Text = L"n = 10";
			// 
			// label_b_m_n
			// 
			this->label_b_m_n->AutoSize = true;
			this->label_b_m_n->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_b_m_n->Location = System::Drawing::Point(14, 141);
			this->label_b_m_n->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_b_m_n->Name = L"label_b_m_n";
			this->label_b_m_n->Size = System::Drawing::Size(126, 25);
			this->label_b_m_n->TabIndex = 15;
			this->label_b_m_n->Text = L"b - x_n = 10";
			// 
			// label_max_locerr
			// 
			this->label_max_locerr->AutoSize = true;
			this->label_max_locerr->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_max_locerr->Location = System::Drawing::Point(14, 59);
			this->label_max_locerr->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_max_locerr->Name = L"label_max_locerr";
			this->label_max_locerr->Size = System::Drawing::Size(162, 25);
			this->label_max_locerr->TabIndex = 16;
			this->label_max_locerr->Text = L"max |ОЛП| = 10";
			// 
			// label_tot_C1
			// 
			this->label_tot_C1->AutoSize = true;
			this->label_tot_C1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_tot_C1->Location = System::Drawing::Point(14, 100);
			this->label_tot_C1->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_tot_C1->Name = L"label_tot_C1";
			this->label_tot_C1->Size = System::Drawing::Size(141, 25);
			this->label_tot_C1->TabIndex = 17;
			this->label_tot_C1->Text = L"Total C1 = 10";
			// 
			// label_tot_C2
			// 
			this->label_tot_C2->AutoSize = true;
			this->label_tot_C2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_tot_C2->Location = System::Drawing::Point(14, 182);
			this->label_tot_C2->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_tot_C2->Name = L"label_tot_C2";
			this->label_tot_C2->Size = System::Drawing::Size(141, 25);
			this->label_tot_C2->TabIndex = 18;
			this->label_tot_C2->Text = L"Total C2 = 10";
			// 
			// label_max_h
			// 
			this->label_max_h->AutoSize = true;
			this->label_max_h->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_max_h->Location = System::Drawing::Point(14, 223);
			this->label_max_h->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_max_h->Name = L"label_max_h";
			this->label_max_h->Size = System::Drawing::Size(214, 25);
			this->label_max_h->TabIndex = 19;
			this->label_max_h->Text = L"max h_i = 10 (x = 10)";
			// 
			// label_min_h
			// 
			this->label_min_h->AutoSize = true;
			this->label_min_h->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_min_h->Location = System::Drawing::Point(14, 264);
			this->label_min_h->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_min_h->Name = L"label_min_h";
			this->label_min_h->Size = System::Drawing::Size(208, 25);
			this->label_min_h->TabIndex = 20;
			this->label_min_h->Text = L"min h_i = 10 (x = 10)";
			// 
			// label_max_delta
			// 
			this->label_max_delta->AutoSize = true;
			this->label_max_delta->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_max_delta->Location = System::Drawing::Point(14, 305);
			this->label_max_delta->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_max_delta->Name = L"label_max_delta";
			this->label_max_delta->Size = System::Drawing::Size(271, 25);
			this->label_max_delta->TabIndex = 21;
			this->label_max_delta->Text = L"max |u_i - v_i| = 10 (x = 10)";
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(2140, 873);
			this->tabControl1->TabIndex = 31;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->tableLayoutPanel1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(2132, 844);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Тестовая задача";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// tableLayoutPanel1
			// 
			this->tableLayoutPanel1->ColumnCount = 2;
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				45.29633F)));
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				54.70367F)));
			this->tableLayoutPanel1->Controls->Add(this->zedGraphControl, 0, 0);
			this->tableLayoutPanel1->Controls->Add(this->dataGridView, 1, 0);
			this->tableLayoutPanel1->Controls->Add(this->groupBox1, 0, 1);
			this->tableLayoutPanel1->Controls->Add(this->flowLayoutPanel1, 1, 1);
			this->tableLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tableLayoutPanel1->Location = System::Drawing::Point(3, 3);
			this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
			this->tableLayoutPanel1->RowCount = 2;
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 20)));
			this->tableLayoutPanel1->Size = System::Drawing::Size(2126, 838);
			this->tableLayoutPanel1->TabIndex = 31;
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->tableLayoutPanel2);
			this->groupBox1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox1->Location = System::Drawing::Point(3, 422);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Padding = System::Windows::Forms::Padding(5);
			this->groupBox1->Size = System::Drawing::Size(957, 413);
			this->groupBox1->TabIndex = 3;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Настройки";
			// 
			// tableLayoutPanel2
			// 
			this->tableLayoutPanel2->ColumnCount = 8;
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				49.45652F)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50.54348F)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				80)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				108)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				69)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				149)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				92)));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				265)));
			this->tableLayoutPanel2->Controls->Add(this->label2, 2, 0);
			this->tableLayoutPanel2->Controls->Add(this->textbox_u0, 5, 2);
			this->tableLayoutPanel2->Controls->Add(this->textbox_a, 1, 0);
			this->tableLayoutPanel2->Controls->Add(this->label1, 0, 0);
			this->tableLayoutPanel2->Controls->Add(this->textbox_b, 3, 0);
			this->tableLayoutPanel2->Controls->Add(this->label8, 4, 2);
			this->tableLayoutPanel2->Controls->Add(this->textbox_nmax, 7, 2);
			this->tableLayoutPanel2->Controls->Add(this->textbox_h, 5, 0);
			this->tableLayoutPanel2->Controls->Add(this->checkbox_adaptive, 7, 0);
			this->tableLayoutPanel2->Controls->Add(this->label7, 6, 2);
			this->tableLayoutPanel2->Controls->Add(this->label3, 4, 1);
			this->tableLayoutPanel2->Controls->Add(this->textbox_eps, 5, 1);
			this->tableLayoutPanel2->Controls->Add(this->textbox_beps, 7, 1);
			this->tableLayoutPanel2->Controls->Add(this->label6, 6, 1);
			this->tableLayoutPanel2->Controls->Add(this->label_h, 4, 0);
			this->tableLayoutPanel2->Controls->Add(this->button1, 3, 3);
			this->tableLayoutPanel2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tableLayoutPanel2->Location = System::Drawing::Point(5, 24);
			this->tableLayoutPanel2->Name = L"tableLayoutPanel2";
			this->tableLayoutPanel2->RowCount = 4;
			this->tableLayoutPanel2->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->tableLayoutPanel2->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->tableLayoutPanel2->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 259)));
			this->tableLayoutPanel2->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 56)));
			this->tableLayoutPanel2->Size = System::Drawing::Size(947, 384);
			this->tableLayoutPanel2->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(188, 0);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(18, 20);
			this->label2->TabIndex = 5;
			this->label2->Text = L"b";
			// 
			// textbox_u0
			// 
			this->textbox_u0->Location = System::Drawing::Point(445, 72);
			this->textbox_u0->Margin = System::Windows::Forms::Padding(4);
			this->textbox_u0->Name = L"textbox_u0";
			this->textbox_u0->Size = System::Drawing::Size(64, 26);
			this->textbox_u0->TabIndex = 30;
			this->textbox_u0->Text = L"1,0";
			// 
			// textbox_a
			// 
			this->textbox_a->Location = System::Drawing::Point(95, 4);
			this->textbox_a->Margin = System::Windows::Forms::Padding(4);
			this->textbox_a->Name = L"textbox_a";
			this->textbox_a->Size = System::Drawing::Size(63, 26);
			this->textbox_a->TabIndex = 4;
			this->textbox_a->Text = L"0";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(4, 0);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(18, 20);
			this->label1->TabIndex = 3;
			this->label1->Text = L"a";
			// 
			// textbox_b
			// 
			this->textbox_b->Location = System::Drawing::Point(268, 4);
			this->textbox_b->Margin = System::Windows::Forms::Padding(4);
			this->textbox_b->Name = L"textbox_b";
			this->textbox_b->Size = System::Drawing::Size(64, 26);
			this->textbox_b->TabIndex = 6;
			this->textbox_b->Text = L"1";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(376, 68);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(27, 20);
			this->label8->TabIndex = 29;
			this->label8->Text = L"u0";
			// 
			// textbox_nmax
			// 
			this->textbox_nmax->Location = System::Drawing::Point(686, 72);
			this->textbox_nmax->Margin = System::Windows::Forms::Padding(4);
			this->textbox_nmax->Name = L"textbox_nmax";
			this->textbox_nmax->Size = System::Drawing::Size(64, 26);
			this->textbox_nmax->TabIndex = 28;
			this->textbox_nmax->Text = L"1000";
			// 
			// textbox_h
			// 
			this->textbox_h->Location = System::Drawing::Point(445, 4);
			this->textbox_h->Margin = System::Windows::Forms::Padding(4);
			this->textbox_h->Name = L"textbox_h";
			this->textbox_h->Size = System::Drawing::Size(80, 26);
			this->textbox_h->TabIndex = 8;
			this->textbox_h->Text = L"0,1";
			// 
			// checkbox_adaptive
			// 
			this->checkbox_adaptive->AutoSize = true;
			this->checkbox_adaptive->Location = System::Drawing::Point(686, 4);
			this->checkbox_adaptive->Margin = System::Windows::Forms::Padding(4);
			this->checkbox_adaptive->Name = L"checkbox_adaptive";
			this->checkbox_adaptive->Size = System::Drawing::Size(157, 24);
			this->checkbox_adaptive->TabIndex = 22;
			this->checkbox_adaptive->Text = L"Адаптивный шаг";
			this->checkbox_adaptive->UseVisualStyleBackColor = true;
			this->checkbox_adaptive->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkbox_adaptive_CheckedChanged);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(594, 68);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(47, 20);
			this->label7->TabIndex = 27;
			this->label7->Text = L"nmax";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(376, 34);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(35, 20);
			this->label3->TabIndex = 23;
			this->label3->Text = L"eps";
			// 
			// textbox_eps
			// 
			this->textbox_eps->Location = System::Drawing::Point(445, 38);
			this->textbox_eps->Margin = System::Windows::Forms::Padding(4);
			this->textbox_eps->Name = L"textbox_eps";
			this->textbox_eps->Size = System::Drawing::Size(80, 26);
			this->textbox_eps->TabIndex = 24;
			this->textbox_eps->Text = L"0,000001";
			// 
			// textbox_beps
			// 
			this->textbox_beps->Location = System::Drawing::Point(686, 38);
			this->textbox_beps->Margin = System::Windows::Forms::Padding(4);
			this->textbox_beps->Name = L"textbox_beps";
			this->textbox_beps->Size = System::Drawing::Size(80, 26);
			this->textbox_beps->TabIndex = 26;
			this->textbox_beps->Text = L"0,01";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(594, 34);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(46, 20);
			this->label6->TabIndex = 25;
			this->label6->Text = L"bEps";
			// 
			// label_h
			// 
			this->label_h->AutoSize = true;
			this->label_h->Location = System::Drawing::Point(376, 0);
			this->label_h->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label_h->Name = L"label_h";
			this->label_h->Size = System::Drawing::Size(18, 20);
			this->label_h->TabIndex = 7;
			this->label_h->Text = L"h";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(268, 331);
			this->button1->Margin = System::Windows::Forms::Padding(4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(100, 36);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Draw";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Controls->Add(this->label_n);
			this->flowLayoutPanel1->Controls->Add(this->label_max_locerr);
			this->flowLayoutPanel1->Controls->Add(this->label_tot_C1);
			this->flowLayoutPanel1->Controls->Add(this->label_b_m_n);
			this->flowLayoutPanel1->Controls->Add(this->label_tot_C2);
			this->flowLayoutPanel1->Controls->Add(this->label_max_h);
			this->flowLayoutPanel1->Controls->Add(this->label_min_h);
			this->flowLayoutPanel1->Controls->Add(this->label_max_delta);
			this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(966, 422);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Padding = System::Windows::Forms::Padding(10);
			this->flowLayoutPanel1->Size = System::Drawing::Size(1157, 413);
			this->flowLayoutPanel1->TabIndex = 4;
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->tableLayoutPanel3);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(2132, 844);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Основная задача";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// tableLayoutPanel3
			// 
			this->tableLayoutPanel3->ColumnCount = 3;
			this->tableLayoutPanel3->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				58.86767F)));
			this->tableLayoutPanel3->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				41.13233F)));
			this->tableLayoutPanel3->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				659)));
			this->tableLayoutPanel3->Controls->Add(this->flowLayoutPanel2, 2, 1);
			this->tableLayoutPanel3->Controls->Add(this->groupBox2, 1, 1);
			this->tableLayoutPanel3->Controls->Add(this->dataGridView_main, 0, 1);
			this->tableLayoutPanel3->Controls->Add(this->zedGraphControl_z_main, 2, 0);
			this->tableLayoutPanel3->Controls->Add(this->zedGraphControl_uz_main, 1, 0);
			this->tableLayoutPanel3->Controls->Add(this->zedGraphControl_u_main, 0, 0);
			this->tableLayoutPanel3->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tableLayoutPanel3->Location = System::Drawing::Point(3, 3);
			this->tableLayoutPanel3->Name = L"tableLayoutPanel3";
			this->tableLayoutPanel3->RowCount = 2;
			this->tableLayoutPanel3->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->tableLayoutPanel3->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->tableLayoutPanel3->Size = System::Drawing::Size(2126, 838);
			this->tableLayoutPanel3->TabIndex = 0;
			// 
			// flowLayoutPanel2
			// 
			this->flowLayoutPanel2->Controls->Add(this->label_n_main);
			this->flowLayoutPanel2->Controls->Add(this->label_b_m_n_main);
			this->flowLayoutPanel2->Controls->Add(this->label_max_locerr_main);
			this->flowLayoutPanel2->Controls->Add(this->label_tot_C1_main);
			this->flowLayoutPanel2->Controls->Add(this->label_tot_C2_main);
			this->flowLayoutPanel2->Controls->Add(this->label_max_h_main);
			this->flowLayoutPanel2->Controls->Add(this->label_min_h_main);
			this->flowLayoutPanel2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->flowLayoutPanel2->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel2->Location = System::Drawing::Point(1469, 422);
			this->flowLayoutPanel2->Name = L"flowLayoutPanel2";
			this->flowLayoutPanel2->Padding = System::Windows::Forms::Padding(10);
			this->flowLayoutPanel2->Size = System::Drawing::Size(654, 413);
			this->flowLayoutPanel2->TabIndex = 6;
			// 
			// label_n_main
			// 
			this->label_n_main->AutoSize = true;
			this->label_n_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label_n_main->Location = System::Drawing::Point(14, 18);
			this->label_n_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_n_main->Name = L"label_n_main";
			this->label_n_main->Size = System::Drawing::Size(72, 25);
			this->label_n_main->TabIndex = 14;
			this->label_n_main->Text = L"n = 10";
			// 
			// label_b_m_n_main
			// 
			this->label_b_m_n_main->AutoSize = true;
			this->label_b_m_n_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_b_m_n_main->Location = System::Drawing::Point(14, 59);
			this->label_b_m_n_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_b_m_n_main->Name = L"label_b_m_n_main";
			this->label_b_m_n_main->Size = System::Drawing::Size(126, 25);
			this->label_b_m_n_main->TabIndex = 15;
			this->label_b_m_n_main->Text = L"b - x_n = 10";
			// 
			// label_max_locerr_main
			// 
			this->label_max_locerr_main->AutoSize = true;
			this->label_max_locerr_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_max_locerr_main->Location = System::Drawing::Point(14, 100);
			this->label_max_locerr_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_max_locerr_main->Name = L"label_max_locerr_main";
			this->label_max_locerr_main->Size = System::Drawing::Size(162, 25);
			this->label_max_locerr_main->TabIndex = 16;
			this->label_max_locerr_main->Text = L"max |ОЛП| = 10";
			// 
			// label_tot_C1_main
			// 
			this->label_tot_C1_main->AutoSize = true;
			this->label_tot_C1_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_tot_C1_main->Location = System::Drawing::Point(14, 141);
			this->label_tot_C1_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_tot_C1_main->Name = L"label_tot_C1_main";
			this->label_tot_C1_main->Size = System::Drawing::Size(141, 25);
			this->label_tot_C1_main->TabIndex = 17;
			this->label_tot_C1_main->Text = L"Total C1 = 10";
			// 
			// label_tot_C2_main
			// 
			this->label_tot_C2_main->AutoSize = true;
			this->label_tot_C2_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_tot_C2_main->Location = System::Drawing::Point(14, 182);
			this->label_tot_C2_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_tot_C2_main->Name = L"label_tot_C2_main";
			this->label_tot_C2_main->Size = System::Drawing::Size(141, 25);
			this->label_tot_C2_main->TabIndex = 18;
			this->label_tot_C2_main->Text = L"Total C2 = 10";
			// 
			// label_max_h_main
			// 
			this->label_max_h_main->AutoSize = true;
			this->label_max_h_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_max_h_main->Location = System::Drawing::Point(14, 223);
			this->label_max_h_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_max_h_main->Name = L"label_max_h_main";
			this->label_max_h_main->Size = System::Drawing::Size(214, 25);
			this->label_max_h_main->TabIndex = 19;
			this->label_max_h_main->Text = L"max h_i = 10 (x = 10)";
			// 
			// label_min_h_main
			// 
			this->label_min_h_main->AutoSize = true;
			this->label_min_h_main->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label_min_h_main->Location = System::Drawing::Point(14, 264);
			this->label_min_h_main->Margin = System::Windows::Forms::Padding(4, 8, 4, 8);
			this->label_min_h_main->Name = L"label_min_h_main";
			this->label_min_h_main->Size = System::Drawing::Size(208, 25);
			this->label_min_h_main->TabIndex = 20;
			this->label_min_h_main->Text = L"min h_i = 10 (x = 10)";
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->tableLayoutPanel4);
			this->groupBox2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox2->Location = System::Drawing::Point(866, 422);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Padding = System::Windows::Forms::Padding(5);
			this->groupBox2->Size = System::Drawing::Size(597, 413);
			this->groupBox2->TabIndex = 5;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Настройки";
			// 
			// tableLayoutPanel4
			// 
			this->tableLayoutPanel4->ColumnCount = 4;
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				31.40704F)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				68.59296F)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				174)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				248)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				69)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				149)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				92)));
			this->tableLayoutPanel4->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Absolute,
				262)));
			this->tableLayoutPanel4->Controls->Add(this->label4, 2, 0);
			this->tableLayoutPanel4->Controls->Add(this->textbox_a_main, 1, 0);
			this->tableLayoutPanel4->Controls->Add(this->label5, 0, 0);
			this->tableLayoutPanel4->Controls->Add(this->textbox_b_main, 3, 0);
			this->tableLayoutPanel4->Controls->Add(this->label13, 4, 0);
			this->tableLayoutPanel4->Controls->Add(this->textbox_nmax_main, 3, 3);
			this->tableLayoutPanel4->Controls->Add(this->label10, 2, 3);
			this->tableLayoutPanel4->Controls->Add(this->textbox_u0_main, 1, 3);
			this->tableLayoutPanel4->Controls->Add(this->label9, 0, 3);
			this->tableLayoutPanel4->Controls->Add(this->textbox_beps_main, 3, 2);
			this->tableLayoutPanel4->Controls->Add(this->label12, 2, 2);
			this->tableLayoutPanel4->Controls->Add(this->textbox_eps_main, 1, 2);
			this->tableLayoutPanel4->Controls->Add(this->textbox_h_main, 1, 1);
			this->tableLayoutPanel4->Controls->Add(this->label22, 2, 1);
			this->tableLayoutPanel4->Controls->Add(this->label11, 0, 2);
			this->tableLayoutPanel4->Controls->Add(this->checkbox_adaptive_main, 3, 1);
			this->tableLayoutPanel4->Controls->Add(this->button2, 3, 4);
			this->tableLayoutPanel4->Controls->Add(this->textbox_ud0_main, 1, 4);
			this->tableLayoutPanel4->Controls->Add(this->label14, 0, 4);
			this->tableLayoutPanel4->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tableLayoutPanel4->Location = System::Drawing::Point(5, 24);
			this->tableLayoutPanel4->Name = L"tableLayoutPanel4";
			this->tableLayoutPanel4->RowCount = 5;
			this->tableLayoutPanel4->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 35.33333F)));
			this->tableLayoutPanel4->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 64.66666F)));
			this->tableLayoutPanel4->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 90)));
			this->tableLayoutPanel4->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 99)));
			this->tableLayoutPanel4->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 73)));
			this->tableLayoutPanel4->Size = System::Drawing::Size(587, 384);
			this->tableLayoutPanel4->TabIndex = 0;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(168, 0);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(18, 20);
			this->label4->TabIndex = 5;
			this->label4->Text = L"b";
			// 
			// textbox_a_main
			// 
			this->textbox_a_main->Location = System::Drawing::Point(55, 4);
			this->textbox_a_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_a_main->Name = L"textbox_a_main";
			this->textbox_a_main->Size = System::Drawing::Size(63, 26);
			this->textbox_a_main->TabIndex = 4;
			this->textbox_a_main->Text = L"0";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(4, 0);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(18, 20);
			this->label5->TabIndex = 3;
			this->label5->Text = L"a";
			// 
			// textbox_b_main
			// 
			this->textbox_b_main->Location = System::Drawing::Point(342, 4);
			this->textbox_b_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_b_main->Name = L"textbox_b_main";
			this->textbox_b_main->Size = System::Drawing::Size(64, 26);
			this->textbox_b_main->TabIndex = 6;
			this->textbox_b_main->Text = L"1";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Location = System::Drawing::Point(4, 43);
			this->label13->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(18, 20);
			this->label13->TabIndex = 7;
			this->label13->Text = L"h";
			// 
			// textbox_nmax_main
			// 
			this->textbox_nmax_main->Location = System::Drawing::Point(342, 215);
			this->textbox_nmax_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_nmax_main->Name = L"textbox_nmax_main";
			this->textbox_nmax_main->Size = System::Drawing::Size(64, 26);
			this->textbox_nmax_main->TabIndex = 28;
			this->textbox_nmax_main->Text = L"1000";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(168, 211);
			this->label10->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(47, 20);
			this->label10->TabIndex = 27;
			this->label10->Text = L"nmax";
			// 
			// textbox_u0_main
			// 
			this->textbox_u0_main->Location = System::Drawing::Point(55, 215);
			this->textbox_u0_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_u0_main->Name = L"textbox_u0_main";
			this->textbox_u0_main->Size = System::Drawing::Size(64, 26);
			this->textbox_u0_main->TabIndex = 30;
			this->textbox_u0_main->Text = L"10,0";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(4, 211);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(27, 20);
			this->label9->TabIndex = 29;
			this->label9->Text = L"u0";
			// 
			// textbox_beps_main
			// 
			this->textbox_beps_main->Location = System::Drawing::Point(342, 125);
			this->textbox_beps_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_beps_main->Name = L"textbox_beps_main";
			this->textbox_beps_main->Size = System::Drawing::Size(80, 26);
			this->textbox_beps_main->TabIndex = 26;
			this->textbox_beps_main->Text = L"0,01";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(168, 121);
			this->label12->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(46, 20);
			this->label12->TabIndex = 25;
			this->label12->Text = L"bEps";
			// 
			// textbox_eps_main
			// 
			this->textbox_eps_main->Location = System::Drawing::Point(55, 125);
			this->textbox_eps_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_eps_main->Name = L"textbox_eps_main";
			this->textbox_eps_main->Size = System::Drawing::Size(80, 26);
			this->textbox_eps_main->TabIndex = 24;
			this->textbox_eps_main->Text = L"0,000001";
			// 
			// textbox_h_main
			// 
			this->textbox_h_main->Location = System::Drawing::Point(55, 47);
			this->textbox_h_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_h_main->Name = L"textbox_h_main";
			this->textbox_h_main->Size = System::Drawing::Size(80, 26);
			this->textbox_h_main->TabIndex = 8;
			this->textbox_h_main->Text = L"0,001";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Location = System::Drawing::Point(167, 43);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(13, 20);
			this->label22->TabIndex = 1;
			this->label22->Text = L" ";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(4, 121);
			this->label11->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(35, 20);
			this->label11->TabIndex = 23;
			this->label11->Text = L"eps";
			// 
			// checkbox_adaptive_main
			// 
			this->checkbox_adaptive_main->AutoSize = true;
			this->checkbox_adaptive_main->Location = System::Drawing::Point(342, 47);
			this->checkbox_adaptive_main->Margin = System::Windows::Forms::Padding(4);
			this->checkbox_adaptive_main->Name = L"checkbox_adaptive_main";
			this->checkbox_adaptive_main->Size = System::Drawing::Size(157, 24);
			this->checkbox_adaptive_main->TabIndex = 22;
			this->checkbox_adaptive_main->Text = L"Адаптивный шаг";
			this->checkbox_adaptive_main->UseVisualStyleBackColor = true;
			this->checkbox_adaptive_main->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkbox_adaptive_main_CheckedChanged);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(342, 314);
			this->button2->Margin = System::Windows::Forms::Padding(4);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(212, 53);
			this->button2->TabIndex = 1;
			this->button2->Text = L"Draw";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// textbox_ud0_main
			// 
			this->textbox_ud0_main->Location = System::Drawing::Point(55, 314);
			this->textbox_ud0_main->Margin = System::Windows::Forms::Padding(4);
			this->textbox_ud0_main->Name = L"textbox_ud0_main";
			this->textbox_ud0_main->Size = System::Drawing::Size(64, 26);
			this->textbox_ud0_main->TabIndex = 32;
			this->textbox_ud0_main->Text = L"0,0";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(4, 310);
			this->label14->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(30, 20);
			this->label14->TabIndex = 31;
			this->label14->Text = L"u\'0";
			// 
			// dataGridView_main
			// 
			this->dataGridView_main->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView_main->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(9) {
				this->dataGridViewTextBoxColumn1,
					this->dataGridViewTextBoxColumn2, this->dataGridViewTextBoxColumn3, this->dataGridViewTextBoxColumn4, this->dataGridViewTextBoxColumn5,
					this->dataGridViewTextBoxColumn6, this->dataGridViewTextBoxColumn7, this->dataGridViewTextBoxColumn8, this->dataGridViewTextBoxColumn9
			});
			this->dataGridView_main->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dataGridView_main->Location = System::Drawing::Point(4, 423);
			this->dataGridView_main->Margin = System::Windows::Forms::Padding(4);
			this->dataGridView_main->Name = L"dataGridView_main";
			this->dataGridView_main->RowHeadersVisible = false;
			this->dataGridView_main->Size = System::Drawing::Size(855, 411);
			this->dataGridView_main->TabIndex = 4;
			// 
			// dataGridViewTextBoxColumn1
			// 
			this->dataGridViewTextBoxColumn1->HeaderText = L"i";
			this->dataGridViewTextBoxColumn1->Name = L"dataGridViewTextBoxColumn1";
			this->dataGridViewTextBoxColumn1->ReadOnly = true;
			this->dataGridViewTextBoxColumn1->Width = 50;
			// 
			// dataGridViewTextBoxColumn2
			// 
			this->dataGridViewTextBoxColumn2->HeaderText = L"x_i";
			this->dataGridViewTextBoxColumn2->Name = L"dataGridViewTextBoxColumn2";
			this->dataGridViewTextBoxColumn2->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn3
			// 
			this->dataGridViewTextBoxColumn3->HeaderText = L"v_i";
			this->dataGridViewTextBoxColumn3->Name = L"dataGridViewTextBoxColumn3";
			this->dataGridViewTextBoxColumn3->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn4
			// 
			this->dataGridViewTextBoxColumn4->HeaderText = L"v2_i";
			this->dataGridViewTextBoxColumn4->Name = L"dataGridViewTextBoxColumn4";
			this->dataGridViewTextBoxColumn4->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn5
			// 
			this->dataGridViewTextBoxColumn5->HeaderText = L"v_i_v2_i";
			this->dataGridViewTextBoxColumn5->Name = L"dataGridViewTextBoxColumn5";
			this->dataGridViewTextBoxColumn5->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn6
			// 
			this->dataGridViewTextBoxColumn6->HeaderText = L"locErr";
			this->dataGridViewTextBoxColumn6->Name = L"dataGridViewTextBoxColumn6";
			this->dataGridViewTextBoxColumn6->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn7
			// 
			this->dataGridViewTextBoxColumn7->HeaderText = L"h_i";
			this->dataGridViewTextBoxColumn7->Name = L"dataGridViewTextBoxColumn7";
			this->dataGridViewTextBoxColumn7->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn8
			// 
			this->dataGridViewTextBoxColumn8->HeaderText = L"C1";
			this->dataGridViewTextBoxColumn8->Name = L"dataGridViewTextBoxColumn8";
			this->dataGridViewTextBoxColumn8->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn9
			// 
			this->dataGridViewTextBoxColumn9->HeaderText = L"C2";
			this->dataGridViewTextBoxColumn9->Name = L"dataGridViewTextBoxColumn9";
			this->dataGridViewTextBoxColumn9->ReadOnly = true;
			// 
			// zedGraphControl_z_main
			// 
			this->zedGraphControl_z_main->Dock = System::Windows::Forms::DockStyle::Fill;
			this->zedGraphControl_z_main->Location = System::Drawing::Point(1471, 5);
			this->zedGraphControl_z_main->Margin = System::Windows::Forms::Padding(5);
			this->zedGraphControl_z_main->Name = L"zedGraphControl_z_main";
			this->zedGraphControl_z_main->ScrollGrace = 0;
			this->zedGraphControl_z_main->ScrollMaxX = 0;
			this->zedGraphControl_z_main->ScrollMaxY = 0;
			this->zedGraphControl_z_main->ScrollMaxY2 = 0;
			this->zedGraphControl_z_main->ScrollMinX = 0;
			this->zedGraphControl_z_main->ScrollMinY = 0;
			this->zedGraphControl_z_main->ScrollMinY2 = 0;
			this->zedGraphControl_z_main->Size = System::Drawing::Size(650, 409);
			this->zedGraphControl_z_main->TabIndex = 3;
			// 
			// zedGraphControl_uz_main
			// 
			this->zedGraphControl_uz_main->Dock = System::Windows::Forms::DockStyle::Fill;
			this->zedGraphControl_uz_main->Location = System::Drawing::Point(868, 5);
			this->zedGraphControl_uz_main->Margin = System::Windows::Forms::Padding(5);
			this->zedGraphControl_uz_main->Name = L"zedGraphControl_uz_main";
			this->zedGraphControl_uz_main->ScrollGrace = 0;
			this->zedGraphControl_uz_main->ScrollMaxX = 0;
			this->zedGraphControl_uz_main->ScrollMaxY = 0;
			this->zedGraphControl_uz_main->ScrollMaxY2 = 0;
			this->zedGraphControl_uz_main->ScrollMinX = 0;
			this->zedGraphControl_uz_main->ScrollMinY = 0;
			this->zedGraphControl_uz_main->ScrollMinY2 = 0;
			this->zedGraphControl_uz_main->Size = System::Drawing::Size(593, 409);
			this->zedGraphControl_uz_main->TabIndex = 2;
			// 
			// zedGraphControl_u_main
			// 
			this->zedGraphControl_u_main->Dock = System::Windows::Forms::DockStyle::Fill;
			this->zedGraphControl_u_main->Location = System::Drawing::Point(5, 5);
			this->zedGraphControl_u_main->Margin = System::Windows::Forms::Padding(5);
			this->zedGraphControl_u_main->Name = L"zedGraphControl_u_main";
			this->zedGraphControl_u_main->ScrollGrace = 0;
			this->zedGraphControl_u_main->ScrollMaxX = 0;
			this->zedGraphControl_u_main->ScrollMaxY = 0;
			this->zedGraphControl_u_main->ScrollMaxY2 = 0;
			this->zedGraphControl_u_main->ScrollMinX = 0;
			this->zedGraphControl_u_main->ScrollMinY = 0;
			this->zedGraphControl_u_main->ScrollMinY2 = 0;
			this->zedGraphControl_u_main->Size = System::Drawing::Size(853, 409);
			this->zedGraphControl_u_main->TabIndex = 1;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(2140, 873);
			this->Controls->Add(this->tabControl1);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView))->EndInit();
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tableLayoutPanel1->ResumeLayout(false);
			this->groupBox1->ResumeLayout(false);
			this->tableLayoutPanel2->ResumeLayout(false);
			this->tableLayoutPanel2->PerformLayout();
			this->flowLayoutPanel1->ResumeLayout(false);
			this->flowLayoutPanel1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->tableLayoutPanel3->ResumeLayout(false);
			this->flowLayoutPanel2->ResumeLayout(false);
			this->flowLayoutPanel2->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->tableLayoutPanel4->ResumeLayout(false);
			this->tableLayoutPanel4->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView_main))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {

		GraphPane^ panel = zedGraphControl->GraphPane;
		panel->CurveList->Clear();
		PointPairList^ f1_list = gcnew ZedGraph::PointPairList();
		PointPairList^ f2_list = gcnew ZedGraph::PointPairList();

		textbox_a->Text = textbox_a->Text->Replace(".", ",");
		textbox_b->Text = textbox_b->Text->Replace(".", ",");
		textbox_h->Text = textbox_h->Text->Replace(".", ",");
		textbox_eps->Text = textbox_eps->Text->Replace(".", ",");
		textbox_beps->Text = textbox_beps->Text->Replace(".", ",");
		textbox_u0->Text = textbox_u0->Text->Replace(".", ",");

		// Интервал, где есть данные
		double xmin = Convert::ToDouble(textbox_a->Text);
		double xmax = Convert::ToDouble(textbox_b->Text);

		bool adaptive = checkbox_adaptive->Checked;
		double h = Convert::ToDouble(textbox_h->Text);
		double eps = Convert::ToDouble(textbox_eps->Text);
		double bEps = Convert::ToDouble(textbox_beps->Text);
		int nmax = Convert::ToInt32(textbox_nmax->Text);
		double u0 = Convert::ToDouble(textbox_u0->Text);

		double xmin_limit = xmin - 0.1;
		double xmax_limit = xmax + 0.1;

		int tot_C1 = 0;
		int tot_C2 = 0;
		double max_h = 0.0;
		double max_h_x = 0.0;
		double min_h = DBL_MAX;
		double min_h_x = 0.0;
		double max_delta_u_v = 0.0;
		double max_delta_u_v_x = 0.0;
		double max_locerr = 0.0;
		double delta_b_xn = 0.0;

		double v_cur = ft1_forward(xmin, u0);

		dataGridView->Rows->Clear();

		int i = 0;
		double x = xmin;

		// Добавление стартовой позиции

		f1_list->Add(x, u0);
		f2_list->Add(x, u0);

		dataGridView->Rows->Add();
		dataGridView->Rows[i]->Cells[0]->Value = i;
		dataGridView->Rows[i]->Cells[1]->Value = x;
		dataGridView->Rows[i]->Cells[2]->Value = v_cur;
		i++;

		for (int it = 0; it < nmax; it++) {
			bool needX2 = false;
			int C1 = 0;
			int C2 = 0;

			double loc_err = 0.0;
			double v2 = 0.0;
			double v_m_v2 = 0.0;


			// Контроль выхода на правую границу
			if (x + h > xmax) {
				h = (xmax - bEps * 0.5) - x;
			}

			if (!adaptive) {
				v_cur = rk4<double>(v_cur, x, h, ft1);
			}
			else {
				double h_next = 0.0;
				v_cur = rk4_adaptive<double>(v_cur, x, h, eps, ft1, C1, C2, h_next, needX2, loc_err, v2, v_m_v2);
				h = h_next;
			}

			x += h;
			tot_C1 += C1;
			tot_C2 += C2;

			double u = ft1_forward(x, u0);
			double g_err = abs(v_cur - u);

			if (h > max_h) {
				max_h = h;
				max_h_x = x;
			}

			if (h < min_h) {
				min_h = h;
				min_h_x = x;
			}

			if (g_err > max_delta_u_v) {
				max_delta_u_v = g_err;
				max_delta_u_v_x = x;
			}

			if (abs(loc_err) > max_locerr) {
				max_locerr = abs(loc_err);
			}

			f1_list->Add(x, u);
			f2_list->Add(x, v_cur);

			dataGridView->Rows->Add();
			dataGridView->Rows[i]->Cells[0]->Value = i;
			dataGridView->Rows[i]->Cells[1]->Value = x;
			dataGridView->Rows[i]->Cells[2]->Value = v_cur;
			dataGridView->Rows[i]->Cells[6]->Value = h;
			dataGridView->Rows[i]->Cells[9]->Value = u;
			dataGridView->Rows[i]->Cells[10]->Value = g_err;

			if (adaptive) {
				dataGridView->Rows[i]->Cells[3]->Value = v2;
				dataGridView->Rows[i]->Cells[4]->Value = v_m_v2;
				dataGridView->Rows[i]->Cells[5]->Value = loc_err;
				dataGridView->Rows[i]->Cells[7]->Value = C1;
				dataGridView->Rows[i]->Cells[8]->Value = C2;
			}

			i++;

			if (needX2) {
				h *= 2.0;
			}

			if (xmax - x < bEps) {
				delta_b_xn = xmax - x;
				break;
			}
		}

		panel->AddCurve("Точное решение", f1_list, Color::Blue,SymbolType::None);
		panel->AddCurve("Приближенное решение (RK4)", f2_list, Color::Red, SymbolType::Plus);

		label_n->Text = "n = " + Convert::ToString(i);
		label_b_m_n->Text = "b - x_n = " + Convert::ToString(delta_b_xn);
		label_max_locerr->Text = "max |ОЛП| = " + Convert::ToString(max_locerr);
		label_tot_C1->Text = "Сумма C1 = " + Convert::ToString(tot_C1);
		label_tot_C2->Text = "Сумма C2 = " + Convert::ToString(tot_C2);
		label_max_h->Text = "max h_i = " + Convert::ToString(max_h) + " при x = " + Convert::ToString(max_h_x);
		label_min_h->Text = "min h_i = " + Convert::ToString(min_h) + " при x = " + Convert::ToString(min_h_x);
		label_max_delta->Text = "max |u_i - v_i| = " + Convert::ToString(max_delta_u_v) + " при x = " + Convert::ToString(max_delta_u_v_x);

		panel->XAxis->Scale->Min = xmin_limit;
		panel->XAxis->Scale->Max = xmax_limit;

		zedGraphControl->AxisChange();
		zedGraphControl->Invalidate();
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {

	GraphPane^ panel_u = zedGraphControl_u_main->GraphPane;
	panel_u->CurveList->Clear();
	GraphPane^ panel_z = zedGraphControl_z_main->GraphPane;
	panel_z->CurveList->Clear();
	GraphPane^ panel_uz = zedGraphControl_uz_main->GraphPane;
	panel_uz->CurveList->Clear();
	
	PointPairList^ u_list = gcnew ZedGraph::PointPairList();
	PointPairList^ z_list = gcnew ZedGraph::PointPairList();
	PointPairList^ uz_list = gcnew ZedGraph::PointPairList();

	textbox_a_main->Text = textbox_a_main->Text->Replace(".", ",");
	textbox_b_main->Text = textbox_b_main->Text->Replace(".", ",");
	textbox_h_main->Text = textbox_h_main->Text->Replace(".", ",");
	textbox_eps_main->Text = textbox_eps_main->Text->Replace(".", ",");
	textbox_beps_main->Text = textbox_beps_main->Text->Replace(".", ",");
	textbox_u0_main->Text = textbox_u0_main->Text->Replace(".", ",");
	textbox_ud0_main->Text = textbox_ud0_main->Text->Replace(".", ",");

	// Интервал, где есть данные
	double xmin = Convert::ToDouble(textbox_a_main->Text);
	double xmax = Convert::ToDouble(textbox_b_main->Text);

	bool adaptive = checkbox_adaptive_main->Checked;
	double h = Convert::ToDouble(textbox_h_main->Text);
	double eps = Convert::ToDouble(textbox_eps_main->Text);
	double bEps = Convert::ToDouble(textbox_beps_main->Text);
	int nmax = Convert::ToInt32(textbox_nmax_main->Text);
	double u0 = Convert::ToDouble(textbox_u0_main->Text);
	double ud0 = Convert::ToDouble(textbox_ud0_main->Text);

	double xmin_limit = xmin - 0.1;
	double xmax_limit = xmax + 0.1;

	int tot_C1 = 0;
	int tot_C2 = 0;
	double max_h = 0.0;
	double max_h_x = 0.0;
	double min_h = DBL_MAX;
	double min_h_x = 0.0;
	double max_locerr = 0.0;
	double delta_b_xn = 0.0;

	Vector2 v_cur = { u0, ud0 };

	dataGridView_main->Rows->Clear();

	int i = 0;
	double x = xmin;

	double uz_min_x = 0.0;
	double uz_max_x = 0.0;
	double uz_min_y = 0.0;
	double uz_max_y = 0.0;

	// Добавление стартовой позиции

	u_list->Add(x, v_cur.x);
	z_list->Add(x, v_cur.y);
	uz_list->Add(v_cur.x, v_cur.y);

	dataGridView_main->Rows->Add();
	dataGridView_main->Rows[i]->Cells[0]->Value = i;
	dataGridView_main->Rows[i]->Cells[1]->Value = x;
	dataGridView_main->Rows[i]->Cells[2]->Value = v_cur.x;
	i++;

	for (int it = 0; it < nmax; it++) {
		bool needX2 = false;
		int C1 = 0;
		int C2 = 0;

		double loc_err = 0.0;
		Vector2 v2{};
		Vector2 v_m_v2{};


		// Контроль выхода на правую границу
		if (x + h > xmax) {
			h = (xmax - bEps * 0.5) - x;
		}

		if (!adaptive) {
			v_cur = rk4<Vector2>(v_cur, x, h, ft2);
		}
		else {
			double h_next = 0.0;
			v_cur = rk4_adaptive<Vector2>(v_cur, x, h, eps, ft2, C1, C2, h_next, needX2, loc_err, v2, v_m_v2);
			h = h_next;
		}

		x += h;
		tot_C1 += C1;
		tot_C2 += C2;

		if (h > max_h) {
			max_h = h;
			max_h_x = x;
		}

		if (h < min_h) {
			min_h = h;
			min_h_x = x;
		}

		if (abs(loc_err) > max_locerr) {
			max_locerr = abs(loc_err);
		}

		u_list->Add(x, v_cur.x);
		z_list->Add(x, v_cur.y);
		uz_list->Add(v_cur.x, v_cur.y);
		if (v_cur.x < uz_min_x) uz_min_x = v_cur.x;
		if (v_cur.x > uz_max_x) uz_max_x = v_cur.x;
		if (v_cur.y < uz_min_y) uz_min_y = v_cur.y;
		if (v_cur.y > uz_max_y) uz_max_y = v_cur.y;

		dataGridView_main->Rows->Add();
		dataGridView_main->Rows[i]->Cells[0]->Value = i;
		dataGridView_main->Rows[i]->Cells[1]->Value = x;
		dataGridView_main->Rows[i]->Cells[2]->Value = v_cur.x;
		dataGridView_main->Rows[i]->Cells[6]->Value = h;

		if (adaptive) {
			dataGridView_main->Rows[i]->Cells[3]->Value = v2.x;
			dataGridView_main->Rows[i]->Cells[4]->Value = v_m_v2.x;
			dataGridView_main->Rows[i]->Cells[5]->Value = loc_err;
			dataGridView_main->Rows[i]->Cells[7]->Value = C1;
			dataGridView_main->Rows[i]->Cells[8]->Value = C2;
		}

		i++;

		if (needX2) {
			h *= 2.0;
		}

		if (xmax - x < bEps) {
			delta_b_xn = xmax - x;
			break;
		}
	}

	panel_u->AddCurve("Приближенное u(x) (RK4)", u_list, Color::Blue, SymbolType::None);
	panel_z->AddCurve("Приближенное u'(x) (RK4)", z_list, Color::Red, SymbolType::None);
	panel_uz->AddCurve("Фазовый портрет (u(x), u'(x))", uz_list, Color::Green, SymbolType::None);

	label_n_main->Text = "n = " + Convert::ToString(i);
	label_b_m_n_main->Text = "b - x_n = " + Convert::ToString(delta_b_xn);
	label_max_locerr_main->Text = "max |ОЛП| = " + Convert::ToString(max_locerr);
	label_tot_C1_main->Text = "Сумма C1 = " + Convert::ToString(tot_C1);
	label_tot_C2_main->Text = "Сумма C2 = " + Convert::ToString(tot_C2);
	label_max_h_main->Text = "max h_i = " + Convert::ToString(max_h) + " при x = " + Convert::ToString(max_h_x);
	label_min_h_main->Text = "min h_i = " + Convert::ToString(min_h) + " при x = " + Convert::ToString(min_h_x);

	panel_u->XAxis->Scale->Min = xmin_limit;
	panel_u->XAxis->Scale->Max = xmax_limit;
	panel_z->XAxis->Scale->Min = xmin_limit;
	panel_z->XAxis->Scale->Max = xmax_limit;

	panel_uz->XAxis->Scale->Min = uz_min_x - 0.1;
	panel_uz->XAxis->Scale->Max = uz_max_x + 0.1;
	panel_uz->YAxis->Scale->Min = uz_min_y - 0.1;
	panel_uz->YAxis->Scale->Max = uz_max_y + 0.1;

	zedGraphControl_u_main->AxisChange();
	zedGraphControl_u_main->Invalidate();
	zedGraphControl_uz_main->AxisChange();
	zedGraphControl_uz_main->Invalidate();
	zedGraphControl_z_main->AxisChange();
	zedGraphControl_z_main->Invalidate();
}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	GraphPane^ panel = zedGraphControl->GraphPane;
	panel->Title->Text = "Решение тестовой задачи";
	panel->XAxis->Title->Text = "x";
	panel->YAxis->Title->Text = "u(x)";
	zedGraphControl->AxisChange();
	zedGraphControl->Invalidate();

	GraphPane^ panel2 = zedGraphControl_u_main->GraphPane;
	panel2->Title->Text = "Решение основной задачи";
	panel2->XAxis->Title->Text = "x";
	panel2->YAxis->Title->Text = "u(x)";
	zedGraphControl_u_main->AxisChange();
	zedGraphControl_u_main->Invalidate();

	GraphPane^ panel3 = zedGraphControl_uz_main->GraphPane;
	panel3->Title->Text = "Решение основной задачи";
	panel3->XAxis->Title->Text = "u(x)";
	panel3->YAxis->Title->Text = "u'(x)";
	zedGraphControl_uz_main->AxisChange();
	zedGraphControl_uz_main->Invalidate();

	GraphPane^ panel4 = zedGraphControl_z_main->GraphPane;
	panel4->Title->Text = "Решение основной задачи";
	panel4->XAxis->Title->Text = "x";
	panel4->YAxis->Title->Text = "u'(x)";
	zedGraphControl_z_main->AxisChange();
	zedGraphControl_z_main->Invalidate();

	bool adaptive = checkbox_adaptive->Checked;
	textbox_eps->Enabled = adaptive;

	bool adaptive_main = checkbox_adaptive_main->Checked;
	textbox_eps_main->Enabled = adaptive_main;

	label_n->Text = "";
	label_b_m_n->Text = "";
	label_max_locerr->Text = "";
	label_tot_C1->Text = "";
	label_tot_C2->Text = "";
	label_max_h->Text = "";
	label_min_h->Text = "";
	label_max_delta->Text = "";

	label_n_main->Text = "";
	label_b_m_n_main->Text = "";
	label_max_locerr_main->Text = "";
	label_tot_C1_main->Text = "";
	label_tot_C2_main->Text = "";
	label_max_h_main->Text = "";
	label_min_h_main->Text = "";
}
private: System::Void checkbox_adaptive_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	bool adaptive = checkbox_adaptive->Checked;
	textbox_eps->Enabled = adaptive;
}
private: System::Void checkbox_adaptive_main_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	bool adaptive_main = checkbox_adaptive_main->Checked;
	textbox_eps_main->Enabled = adaptive_main;
}
};
}
