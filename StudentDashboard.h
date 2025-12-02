#pragma once

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for StudentDashboard
	/// </summary>
	public ref class StudentDashboard : public System::Windows::Forms::Form
	{
	public:
		StudentDashboard(void)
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
		~StudentDashboard()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ viewCoursesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewGradesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ facultyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ facultyInternsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ editProfileToolStripMenuItem;



	private: System::Windows::Forms::Label^ label4;




	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::ToolStripMenuItem^ questionsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ courseEvaluationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ assignmentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewCoursesToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ registerCourseToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ gPAToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewCumulativeGPAToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewTranscriptToolStripMenuItem;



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
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->viewCoursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewGradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->facultyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->facultyInternsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->editProfileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->questionsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->courseEvaluationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->assignmentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewCoursesToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerCourseToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gPAToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewCumulativeGPAToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewTranscriptToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(275, 74);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 37);
			this->label1->TabIndex = 0;
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {
				this->viewCoursesToolStripMenuItem,
					this->viewGradesToolStripMenuItem, this->facultyToolStripMenuItem, this->editProfileToolStripMenuItem, this->questionsToolStripMenuItem,
					this->gPAToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(921, 33);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// viewCoursesToolStripMenuItem
			// 
			this->viewCoursesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->viewCoursesToolStripMenuItem1,
					this->registerCourseToolStripMenuItem
			});
			this->viewCoursesToolStripMenuItem->Name = L"viewCoursesToolStripMenuItem";
			this->viewCoursesToolStripMenuItem->Size = System::Drawing::Size(96, 29);
			this->viewCoursesToolStripMenuItem->Text = L" Courses";
			this->viewCoursesToolStripMenuItem->Click += gcnew System::EventHandler(this, &StudentDashboard::viewCoursesToolStripMenuItem_Click);
			// 
			// viewGradesToolStripMenuItem
			// 
			this->viewGradesToolStripMenuItem->Name = L"viewGradesToolStripMenuItem";
			this->viewGradesToolStripMenuItem->Size = System::Drawing::Size(125, 29);
			this->viewGradesToolStripMenuItem->Text = L"View Grades";
			// 
			// facultyToolStripMenuItem
			// 
			this->facultyToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->facultyInternsToolStripMenuItem });
			this->facultyToolStripMenuItem->Name = L"facultyToolStripMenuItem";
			this->facultyToolStripMenuItem->Size = System::Drawing::Size(82, 29);
			this->facultyToolStripMenuItem->Text = L"Faculty";
			// 
			// facultyInternsToolStripMenuItem
			// 
			this->facultyInternsToolStripMenuItem->Name = L"facultyInternsToolStripMenuItem";
			this->facultyInternsToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->facultyInternsToolStripMenuItem->Text = L"Faculty Interns";
			// 
			// editProfileToolStripMenuItem
			// 
			this->editProfileToolStripMenuItem->Name = L"editProfileToolStripMenuItem";
			this->editProfileToolStripMenuItem->Size = System::Drawing::Size(113, 29);
			this->editProfileToolStripMenuItem->Text = L"Edit Profile";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(33, 431);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(111, 24);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Year Group:";
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(191, 431);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 26);
			this->textBox4->TabIndex = 10;
			// 
			// questionsToolStripMenuItem
			// 
			this->questionsToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->courseEvaluationToolStripMenuItem,
					this->assignmentToolStripMenuItem
			});
			this->questionsToolStripMenuItem->Name = L"questionsToolStripMenuItem";
			this->questionsToolStripMenuItem->Size = System::Drawing::Size(108, 29);
			this->questionsToolStripMenuItem->Text = L"Questions";
			// 
			// courseEvaluationToolStripMenuItem
			// 
			this->courseEvaluationToolStripMenuItem->Name = L"courseEvaluationToolStripMenuItem";
			this->courseEvaluationToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->courseEvaluationToolStripMenuItem->Text = L"Course Evaluation";
			// 
			// assignmentToolStripMenuItem
			// 
			this->assignmentToolStripMenuItem->Name = L"assignmentToolStripMenuItem";
			this->assignmentToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->assignmentToolStripMenuItem->Text = L"Assignment";
			// 
			// viewCoursesToolStripMenuItem1
			// 
			this->viewCoursesToolStripMenuItem1->Name = L"viewCoursesToolStripMenuItem1";
			this->viewCoursesToolStripMenuItem1->Size = System::Drawing::Size(270, 34);
			this->viewCoursesToolStripMenuItem1->Text = L"View Courses";
			// 
			// registerCourseToolStripMenuItem
			// 
			this->registerCourseToolStripMenuItem->Name = L"registerCourseToolStripMenuItem";
			this->registerCourseToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->registerCourseToolStripMenuItem->Text = L"Register Course";
			// 
			// gPAToolStripMenuItem
			// 
			this->gPAToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->viewToolStripMenuItem,
					this->viewCumulativeGPAToolStripMenuItem, this->viewTranscriptToolStripMenuItem
			});
			this->gPAToolStripMenuItem->Name = L"gPAToolStripMenuItem";
			this->gPAToolStripMenuItem->Size = System::Drawing::Size(66, 29);
			this->gPAToolStripMenuItem->Text = L" GPA";
			// 
			// viewToolStripMenuItem
			// 
			this->viewToolStripMenuItem->Name = L"viewToolStripMenuItem";
			this->viewToolStripMenuItem->Size = System::Drawing::Size(280, 34);
			this->viewToolStripMenuItem->Text = L"view Semester GPA";
			// 
			// viewCumulativeGPAToolStripMenuItem
			// 
			this->viewCumulativeGPAToolStripMenuItem->Name = L"viewCumulativeGPAToolStripMenuItem";
			this->viewCumulativeGPAToolStripMenuItem->Size = System::Drawing::Size(280, 34);
			this->viewCumulativeGPAToolStripMenuItem->Text = L"view Cumulative GPA";
			// 
			// viewTranscriptToolStripMenuItem
			// 
			this->viewTranscriptToolStripMenuItem->Name = L"viewTranscriptToolStripMenuItem";
			this->viewTranscriptToolStripMenuItem->Size = System::Drawing::Size(280, 34);
			this->viewTranscriptToolStripMenuItem->Text = L"view Transcript";
			// 
			// StudentDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::SteelBlue;
			this->ClientSize = System::Drawing::Size(921, 480);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"StudentDashboard";
			this->Text = L"StudentDashboard";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void viewCoursesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
