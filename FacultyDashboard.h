#pragma once

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for FacultyDashboard
	/// </summary>
	public ref class FacultyDashboard : public System::Windows::Forms::Form
	{
	public:
		FacultyDashboard(void)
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
		~FacultyDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ viewCoursesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ facultyInternsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ gradesToolStripMenuItem;



	private: System::Windows::Forms::ToolStripMenuItem^ coursesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ setGradeWeightToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ setPassingGradeToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ setCourseCreditsToolStripMenuItem;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::ToolStripMenuItem^ enterGradesToolStripMenuItem;

	private: System::Windows::Forms::ToolStripMenuItem^ courseEvaluationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ createCourseEvaluationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewEvaluationResultsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ gPAToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addSemesterGPAToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ createReportToolStripMenuItem;





	protected:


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
			this->viewCoursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->facultyInternsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->coursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setGradeWeightToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setPassingGradeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setCourseCreditsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->enterGradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->courseEvaluationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->createCourseEvaluationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewEvaluationResultsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gPAToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addSemesterGPAToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->createReportToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(7) {
				this->viewCoursesToolStripMenuItem,
					this->viewToolStripMenuItem, this->facultyInternsToolStripMenuItem, this->gradesToolStripMenuItem, this->coursesToolStripMenuItem,
					this->courseEvaluationToolStripMenuItem, this->gPAToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(929, 33);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// viewCoursesToolStripMenuItem
			// 
			this->viewCoursesToolStripMenuItem->Name = L"viewCoursesToolStripMenuItem";
			this->viewCoursesToolStripMenuItem->Size = System::Drawing::Size(113, 29);
			this->viewCoursesToolStripMenuItem->Text = L"Edit Profile";
			this->viewCoursesToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::viewCoursesToolStripMenuItem_Click);
			// 
			// viewToolStripMenuItem
			// 
			this->viewToolStripMenuItem->Name = L"viewToolStripMenuItem";
			this->viewToolStripMenuItem->Size = System::Drawing::Size(97, 29);
			this->viewToolStripMenuItem->Text = L"Students";
			this->viewToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::viewToolStripMenuItem_Click);
			// 
			// facultyInternsToolStripMenuItem
			// 
			this->facultyInternsToolStripMenuItem->Name = L"facultyInternsToolStripMenuItem";
			this->facultyInternsToolStripMenuItem->Size = System::Drawing::Size(141, 29);
			this->facultyInternsToolStripMenuItem->Text = L"Faculty Interns";
			// 
			// gradesToolStripMenuItem
			// 
			this->gradesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->setGradeWeightToolStripMenuItem,
					this->setPassingGradeToolStripMenuItem, this->enterGradesToolStripMenuItem
			});
			this->gradesToolStripMenuItem->Name = L"gradesToolStripMenuItem";
			this->gradesToolStripMenuItem->Size = System::Drawing::Size(83, 32);
			this->gradesToolStripMenuItem->Text = L"Grades";
			// 
			// coursesToolStripMenuItem
			// 
			this->coursesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->setCourseCreditsToolStripMenuItem });
			this->coursesToolStripMenuItem->Name = L"coursesToolStripMenuItem";
			this->coursesToolStripMenuItem->Size = System::Drawing::Size(91, 29);
			this->coursesToolStripMenuItem->Text = L"Courses";
			// 
			// setGradeWeightToolStripMenuItem
			// 
			this->setGradeWeightToolStripMenuItem->Name = L"setGradeWeightToolStripMenuItem";
			this->setGradeWeightToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->setGradeWeightToolStripMenuItem->Text = L"Set Grade Weight";
			// 
			// setPassingGradeToolStripMenuItem
			// 
			this->setPassingGradeToolStripMenuItem->Name = L"setPassingGradeToolStripMenuItem";
			this->setPassingGradeToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->setPassingGradeToolStripMenuItem->Text = L"set Passing grade";
			// 
			// setCourseCreditsToolStripMenuItem
			// 
			this->setCourseCreditsToolStripMenuItem->Name = L"setCourseCreditsToolStripMenuItem";
			this->setCourseCreditsToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->setCourseCreditsToolStripMenuItem->Text = L"set course Credits";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(28, 412);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(48, 20);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Email";
			this->label4->Click += gcnew System::EventHandler(this, &FacultyDashboard::label4_Click);
			// 
			// enterGradesToolStripMenuItem
			// 
			this->enterGradesToolStripMenuItem->Name = L"enterGradesToolStripMenuItem";
			this->enterGradesToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->enterGradesToolStripMenuItem->Text = L"Enter Grades";
			// 
			// courseEvaluationToolStripMenuItem
			// 
			this->courseEvaluationToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->createCourseEvaluationToolStripMenuItem,
					this->viewEvaluationResultsToolStripMenuItem
			});
			this->courseEvaluationToolStripMenuItem->Name = L"courseEvaluationToolStripMenuItem";
			this->courseEvaluationToolStripMenuItem->Size = System::Drawing::Size(169, 29);
			this->courseEvaluationToolStripMenuItem->Text = L"Course Evaluation";
			// 
			// createCourseEvaluationToolStripMenuItem
			// 
			this->createCourseEvaluationToolStripMenuItem->Name = L"createCourseEvaluationToolStripMenuItem";
			this->createCourseEvaluationToolStripMenuItem->Size = System::Drawing::Size(307, 34);
			this->createCourseEvaluationToolStripMenuItem->Text = L"create Course Evaluation";
			// 
			// viewEvaluationResultsToolStripMenuItem
			// 
			this->viewEvaluationResultsToolStripMenuItem->Name = L"viewEvaluationResultsToolStripMenuItem";
			this->viewEvaluationResultsToolStripMenuItem->Size = System::Drawing::Size(307, 34);
			this->viewEvaluationResultsToolStripMenuItem->Text = L"view Evaluation Results";
			// 
			// gPAToolStripMenuItem
			// 
			this->gPAToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->addSemesterGPAToolStripMenuItem,
					this->createReportToolStripMenuItem
			});
			this->gPAToolStripMenuItem->Name = L"gPAToolStripMenuItem";
			this->gPAToolStripMenuItem->Size = System::Drawing::Size(61, 29);
			this->gPAToolStripMenuItem->Text = L"GPA";
			// 
			// addSemesterGPAToolStripMenuItem
			// 
			this->addSemesterGPAToolStripMenuItem->Name = L"addSemesterGPAToolStripMenuItem";
			this->addSemesterGPAToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addSemesterGPAToolStripMenuItem->Text = L"add semester GPA";
			// 
			// createReportToolStripMenuItem
			// 
			this->createReportToolStripMenuItem->Name = L"createReportToolStripMenuItem";
			this->createReportToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->createReportToolStripMenuItem->Text = L"create Report";
			// 
			// FacultyDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(929, 483);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"FacultyDashboard";
			this->Text = L"FacultyDashboard";
			this->Load += gcnew System::EventHandler(this, &FacultyDashboard::FacultyDashboard_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void viewCoursesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void viewToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void listView1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void assignmentToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void FacultyDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
