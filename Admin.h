#pragma once

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Admin
	/// </summary>
	public ref class Admin : public System::Windows::Forms::Form
	{
	public:
		Admin(void)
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
		~Admin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ systemSetupToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addFacultyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addStudentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addCourseToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addDepartmentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addUserToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ paymentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ setStudentFeesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addProgrammeToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addFacultyInternToolStripMenuItem;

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
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->systemSetupToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addFacultyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addStudentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addCourseToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addDepartmentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addUserToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->paymentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setStudentFeesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addProgrammeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addFacultyInternToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->systemSetupToolStripMenuItem,
					this->paymentToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(917, 33);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// systemSetupToolStripMenuItem
			// 
			this->systemSetupToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(7) {
				this->addFacultyToolStripMenuItem,
					this->addStudentToolStripMenuItem, this->addCourseToolStripMenuItem, this->addDepartmentToolStripMenuItem, this->addUserToolStripMenuItem,
					this->addProgrammeToolStripMenuItem, this->addFacultyInternToolStripMenuItem
			});
			this->systemSetupToolStripMenuItem->Name = L"systemSetupToolStripMenuItem";
			this->systemSetupToolStripMenuItem->Size = System::Drawing::Size(136, 29);
			this->systemSetupToolStripMenuItem->Text = L"System Setup";
			// 
			// addFacultyToolStripMenuItem
			// 
			this->addFacultyToolStripMenuItem->Name = L"addFacultyToolStripMenuItem";
			this->addFacultyToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addFacultyToolStripMenuItem->Text = L"Add Faculty";
			// 
			// addStudentToolStripMenuItem
			// 
			this->addStudentToolStripMenuItem->Name = L"addStudentToolStripMenuItem";
			this->addStudentToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addStudentToolStripMenuItem->Text = L"Add Student";
			// 
			// addCourseToolStripMenuItem
			// 
			this->addCourseToolStripMenuItem->Name = L"addCourseToolStripMenuItem";
			this->addCourseToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addCourseToolStripMenuItem->Text = L"Add Course";
			// 
			// addDepartmentToolStripMenuItem
			// 
			this->addDepartmentToolStripMenuItem->Name = L"addDepartmentToolStripMenuItem";
			this->addDepartmentToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addDepartmentToolStripMenuItem->Text = L"Add Department";
			// 
			// addUserToolStripMenuItem
			// 
			this->addUserToolStripMenuItem->Name = L"addUserToolStripMenuItem";
			this->addUserToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addUserToolStripMenuItem->Text = L"Add User";
			// 
			// paymentToolStripMenuItem
			// 
			this->paymentToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->setStudentFeesToolStripMenuItem });
			this->paymentToolStripMenuItem->Name = L"paymentToolStripMenuItem";
			this->paymentToolStripMenuItem->Size = System::Drawing::Size(96, 29);
			this->paymentToolStripMenuItem->Text = L"Payment";
			// 
			// setStudentFeesToolStripMenuItem
			// 
			this->setStudentFeesToolStripMenuItem->Name = L"setStudentFeesToolStripMenuItem";
			this->setStudentFeesToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->setStudentFeesToolStripMenuItem->Text = L"set Student Fees";
			// 
			// addProgrammeToolStripMenuItem
			// 
			this->addProgrammeToolStripMenuItem->Name = L"addProgrammeToolStripMenuItem";
			this->addProgrammeToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addProgrammeToolStripMenuItem->Text = L"Add Programme";
			// 
			// addFacultyInternToolStripMenuItem
			// 
			this->addFacultyInternToolStripMenuItem->Name = L"addFacultyInternToolStripMenuItem";
			this->addFacultyInternToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addFacultyInternToolStripMenuItem->Text = L"Add Faculty Intern";
			// 
			// Admin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(917, 556);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"Admin";
			this->Text = L"Admin";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}
