#pragma once

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for FacultyIntern
	/// </summary>
	public ref class FacultyIntern : public System::Windows::Forms::Form
	{
	public:
		FacultyIntern(void)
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
		~FacultyIntern()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ attendanceToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ takeAttendanceToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ assignedClassesToolStripMenuItem;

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
			this->attendanceToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->takeAttendanceToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->assignedClassesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->attendanceToolStripMenuItem,
					this->assignedClassesToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(645, 33);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// attendanceToolStripMenuItem
			// 
			this->attendanceToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->takeAttendanceToolStripMenuItem });
			this->attendanceToolStripMenuItem->Name = L"attendanceToolStripMenuItem";
			this->attendanceToolStripMenuItem->Size = System::Drawing::Size(118, 29);
			this->attendanceToolStripMenuItem->Text = L"Attendance";
			// 
			// takeAttendanceToolStripMenuItem
			// 
			this->takeAttendanceToolStripMenuItem->Name = L"takeAttendanceToolStripMenuItem";
			this->takeAttendanceToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->takeAttendanceToolStripMenuItem->Text = L"take Attendance";
			// 
			// assignedClassesToolStripMenuItem
			// 
			this->assignedClassesToolStripMenuItem->Name = L"assignedClassesToolStripMenuItem";
			this->assignedClassesToolStripMenuItem->Size = System::Drawing::Size(163, 29);
			this->assignedClassesToolStripMenuItem->Text = L"Assigned Classes";
			// 
			// FacultyIntern
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(645, 378);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"FacultyIntern";
			this->Text = L"FacultyIntern";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}
