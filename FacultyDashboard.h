#pragma once

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;
	using namespace System::IO;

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

	private: System::Windows::Forms::ToolStripMenuItem^ courseEvaluationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ createCourseEvaluationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewEvaluationResultsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ setReportToolStripMenuItem;

		   // ================== PANELS AND CONTROLS ==================
	private:
		// Panels for different sections
		System::Windows::Forms::Panel^ pnlEditProfile;
		System::Windows::Forms::Panel^ pnlStudents;
		System::Windows::Forms::Panel^ pnlGrades;
		System::Windows::Forms::Panel^ pnlCourses;
		System::Windows::Forms::Panel^ pnlEvaluation;
		System::Windows::Forms::Panel^ pnlIntern;

		// Edit Profile controls
		System::Windows::Forms::TextBox^ txtFacultyName;
		System::Windows::Forms::TextBox^ txtFacultyEmail;
		System::Windows::Forms::ComboBox^ cboDepartment;
		System::Windows::Forms::Button^ btnSaveProfile;

		// Students controls
		System::Windows::Forms::DataGridView^ dgvStudents;
		System::Windows::Forms::ComboBox^ cboStudentsCourse;

		// Grades controls
		System::Windows::Forms::ComboBox^ cboGradesCourse;
		System::Windows::Forms::NumericUpDown^ numQuiz;
		System::Windows::Forms::NumericUpDown^ numAttendance;
		System::Windows::Forms::NumericUpDown^ numLab;
		System::Windows::Forms::NumericUpDown^ numProject;
		System::Windows::Forms::NumericUpDown^ numMidsem;
		System::Windows::Forms::NumericUpDown^ numEndsem;
		System::Windows::Forms::Button^ btnSaveWeights;
		System::Windows::Forms::NumericUpDown^ numPassing;
		System::Windows::Forms::Button^ btnSavePassing;

		// Courses controls
		System::Windows::Forms::DataGridView^ dgvCourses;
		System::Windows::Forms::Button^ btnSaveCredits;

		// Evaluation controls
		System::Windows::Forms::ComboBox^ cboEvalCourse;
		System::Windows::Forms::TextBox^ txtEvalQuestion;
		System::Windows::Forms::ListBox^ lstEvalQuestions;
		System::Windows::Forms::CheckBox^ chkEvalActive;
		System::Windows::Forms::Button^ btnEvalAdd;
		System::Windows::Forms::Button^ btnEvalUpdate;
		System::Windows::Forms::Button^ btnEvalDelete;
		System::Windows::Forms::Button^ btnEvalActivate;
		System::Windows::Forms::Button^ btnEvalDeactivate;

		// Intern controls
		System::Windows::Forms::ListBox^ lstInternMessages;
		System::Windows::Forms::TextBox^ txtInternMessage;
		System::Windows::Forms::Button^ btnSendInternMessage;
		System::Windows::Forms::ComboBox^ cboInternCourse;
		System::Windows::Forms::ComboBox^ cboInternComponent;
		System::Windows::Forms::TextBox^ txtInternQuestions;
		System::Windows::Forms::Button^ btnSendQuestionsToIntern;

		// Store current faculty ID (set from login)
		String^ currentLecturerId;

	protected:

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
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->viewCoursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->facultyInternsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setGradeWeightToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setPassingGradeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setReportToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->coursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->setCourseCreditsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->courseEvaluationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->createCourseEvaluationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewEvaluationResultsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {
				this->viewCoursesToolStripMenuItem,
					this->viewToolStripMenuItem, this->facultyInternsToolStripMenuItem, this->gradesToolStripMenuItem, this->coursesToolStripMenuItem,
					this->courseEvaluationToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(929, 33);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			this->menuStrip1->ItemClicked += gcnew System::Windows::Forms::ToolStripItemClickedEventHandler(this, &FacultyDashboard::menuStrip1_ItemClicked);
			// 
			// viewCoursesToolStripMenuItem
			// 
			this->viewCoursesToolStripMenuItem->Name = L"viewCoursesToolStripMenuItem";
			this->viewCoursesToolStripMenuItem->Size = System::Drawing::Size(113, 30);
			this->viewCoursesToolStripMenuItem->Text = L"Edit Profile";
			this->viewCoursesToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::viewCoursesToolStripMenuItem_Click);
			// 
			// viewToolStripMenuItem
			// 
			this->viewToolStripMenuItem->Name = L"viewToolStripMenuItem";
			this->viewToolStripMenuItem->Size = System::Drawing::Size(97, 30);
			this->viewToolStripMenuItem->Text = L"Students";
			this->viewToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::viewToolStripMenuItem_Click);
			// 
			// facultyInternsToolStripMenuItem
			// 
			this->facultyInternsToolStripMenuItem->Name = L"facultyInternsToolStripMenuItem";
			this->facultyInternsToolStripMenuItem->Size = System::Drawing::Size(141, 30);
			this->facultyInternsToolStripMenuItem->Text = L"Faculty Interns";
			this->facultyInternsToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::facultyInternsToolStripMenuItem_Click);
			// 
			// gradesToolStripMenuItem
			// 
			this->gradesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->setGradeWeightToolStripMenuItem,
					this->setPassingGradeToolStripMenuItem, this->setReportToolStripMenuItem
			});
			this->gradesToolStripMenuItem->Name = L"gradesToolStripMenuItem";
			this->gradesToolStripMenuItem->Size = System::Drawing::Size(83, 30);
			this->gradesToolStripMenuItem->Text = L"Grades";
			// 
			// setGradeWeightToolStripMenuItem
			// 
			this->setGradeWeightToolStripMenuItem->Name = L"setGradeWeightToolStripMenuItem";
			this->setGradeWeightToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->setGradeWeightToolStripMenuItem->Text = L"Set Grade Weight";
			this->setGradeWeightToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::setGradeWeightToolStripMenuItem_Click);
			// 
			// setPassingGradeToolStripMenuItem
			// 
			this->setPassingGradeToolStripMenuItem->Name = L"setPassingGradeToolStripMenuItem";
			this->setPassingGradeToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->setPassingGradeToolStripMenuItem->Text = L"set Passing grade";
			this->setPassingGradeToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::setPassingGradeToolStripMenuItem_Click);
			// 
			// setReportToolStripMenuItem
			// 
			this->setReportToolStripMenuItem->Name = L"setReportToolStripMenuItem";
			this->setReportToolStripMenuItem->Size = System::Drawing::Size(252, 34);
			this->setReportToolStripMenuItem->Text = L"set Report";
			// 
			// coursesToolStripMenuItem
			// 
			this->coursesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->setCourseCreditsToolStripMenuItem });
			this->coursesToolStripMenuItem->Name = L"coursesToolStripMenuItem";
			this->coursesToolStripMenuItem->Size = System::Drawing::Size(91, 30);
			this->coursesToolStripMenuItem->Text = L"Courses";
			this->coursesToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::coursesToolStripMenuItem_Click);
			// 
			// setCourseCreditsToolStripMenuItem
			// 
			this->setCourseCreditsToolStripMenuItem->Name = L"setCourseCreditsToolStripMenuItem";
			this->setCourseCreditsToolStripMenuItem->Size = System::Drawing::Size(254, 34);
			this->setCourseCreditsToolStripMenuItem->Text = L"set course Credits";
			this->setCourseCreditsToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::setCourseCreditsToolStripMenuItem_Click);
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
			this->courseEvaluationToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::courseEvaluationToolStripMenuItem_Click);
			// 
			// createCourseEvaluationToolStripMenuItem
			// 
			this->createCourseEvaluationToolStripMenuItem->Name = L"createCourseEvaluationToolStripMenuItem";
			this->createCourseEvaluationToolStripMenuItem->Size = System::Drawing::Size(307, 34);
			this->createCourseEvaluationToolStripMenuItem->Text = L"create Course Evaluation";
			this->createCourseEvaluationToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::createCourseEvaluationToolStripMenuItem_Click);
			// 
			// viewEvaluationResultsToolStripMenuItem
			// 
			this->viewEvaluationResultsToolStripMenuItem->Name = L"viewEvaluationResultsToolStripMenuItem";
			this->viewEvaluationResultsToolStripMenuItem->Size = System::Drawing::Size(307, 34);
			this->viewEvaluationResultsToolStripMenuItem->Text = L"view Evaluation Results";
			this->viewEvaluationResultsToolStripMenuItem->Click += gcnew System::EventHandler(this, &FacultyDashboard::viewEvaluationResultsToolStripMenuItem_Click);
			// 
			// FacultyDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(929, 483);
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
		ShowPanel(pnlEditProfile);
		LoadFacultyProfile();
	}

	private: System::Void viewToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlStudents);
		LoadCoursesIntoCombo(cboStudentsCourse);
		if (cboStudentsCourse->Items->Count > 0)
		{
			cboStudentsCourse->SelectedIndex = 0;
			LoadStudents();
		}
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
		// Set default lecturer ID (replace with actual login value)
		currentLecturerId = "FAC001";

		InitializePanels();
		ShowPanel(pnlEditProfile);
		LoadFacultyProfile();
		LoadDepartments();
	}

	private: System::Void setGradeWeightToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlGrades);
		LoadCoursesIntoCombo(cboGradesCourse);
		if (cboGradesCourse->Items->Count > 0)
		{
			cboGradesCourse->SelectedIndex = 0;
			LoadGradeWeights();
		}
	}

	private: System::Void setPassingGradeToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlGrades);
		LoadCoursesIntoCombo(cboGradesCourse);
		if (cboGradesCourse->Items->Count > 0)
		{
			cboGradesCourse->SelectedIndex = 0;
			LoadGradeWeights();
		}
	}

	private: System::Void setCourseCreditsToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlCourses);
		LoadCourseCredits();
	}

	private: System::Void createCourseEvaluationToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlEvaluation);
		LoadCoursesIntoCombo(cboEvalCourse);
		if (cboEvalCourse->Items->Count > 0)
		{
			cboEvalCourse->SelectedIndex = 0;
			LoadEvaluationQuestions();
		}
	}

	private: System::Void viewEvaluationResultsToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlEvaluation);
		LoadCoursesIntoCombo(cboEvalCourse);
		if (cboEvalCourse->Items->Count > 0)
		{
			cboEvalCourse->SelectedIndex = 0;
			LoadEvaluationQuestions();
		}
	}

	private: System::Void facultyInternsToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowPanel(pnlIntern);
		LoadCoursesIntoCombo(cboInternCourse);
		LoadInternMessages();
	}

		   // ===================== HELPER METHODS =====================

		   // 1. DB connection helper - UPDATE THIS WITH YOUR SERVER DETAILS
	private: SqlConnection^ GetConnection()
	{
		// SQL Server connection string (default)
		// Change "localhost" to your SQL Server instance name
		// Change "uarms" if your database name is different
		String^ cs = "Data Source=localhost;Initial Catalog=uarms;Integrated Security=True;";

		// Alternative: If using SQL Server with username/password:
		// String^ cs = "Data Source=YOUR_SERVER_NAME;Initial Catalog=uarms;User Id=your_username;Password=your_password;";

		// Alternative: If using MySQL, uncomment and modify this line:
		// String^ cs = "Server=localhost;Database=uarms;Uid=root;Pwd=yourpassword;";

		return gcnew SqlConnection(cs);
	}

		   // 2. Initialize all panels and controls
	private: void InitializePanels()
	{
		// -------- Edit Profile Panel --------
		pnlEditProfile = gcnew Panel();
		pnlEditProfile->Dock = DockStyle::Fill;
		pnlEditProfile->BackColor = Color::LightGray;

		Label^ lblName = gcnew Label();
		lblName->Text = "Name:";
		lblName->Location = System::Drawing::Point(40, 80);

		txtFacultyName = gcnew TextBox();
		txtFacultyName->Location = System::Drawing::Point(150, 76);
		txtFacultyName->Width = 250;

		Label^ lblEmail = gcnew Label();
		lblEmail->Text = "Email:";
		lblEmail->Location = System::Drawing::Point(40, 120);

		txtFacultyEmail = gcnew TextBox();
		txtFacultyEmail->Location = System::Drawing::Point(150, 116);
		txtFacultyEmail->Width = 250;

		Label^ lblDept = gcnew Label();
		lblDept->Text = "Department:";
		lblDept->Location = System::Drawing::Point(40, 160);

		cboDepartment = gcnew ComboBox();
		cboDepartment->Location = System::Drawing::Point(150, 156);
		cboDepartment->Width = 250;
		cboDepartment->DropDownStyle = ComboBoxStyle::DropDownList;

		btnSaveProfile = gcnew Button();
		btnSaveProfile->Text = "Save Profile";
		btnSaveProfile->Location = System::Drawing::Point(150, 200);
		btnSaveProfile->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnSaveProfile_Click);

		pnlEditProfile->Controls->Add(lblName);
		pnlEditProfile->Controls->Add(txtFacultyName);
		pnlEditProfile->Controls->Add(lblEmail);
		pnlEditProfile->Controls->Add(txtFacultyEmail);
		pnlEditProfile->Controls->Add(lblDept);
		pnlEditProfile->Controls->Add(cboDepartment);
		pnlEditProfile->Controls->Add(btnSaveProfile);

		// -------- Students Panel --------
		pnlStudents = gcnew Panel();
		pnlStudents->Dock = DockStyle::Fill;
		pnlStudents->BackColor = Color::WhiteSmoke;

		Label^ lblStudentsCourse = gcnew Label();
		lblStudentsCourse->Text = "Course:";
		lblStudentsCourse->Location = System::Drawing::Point(30, 40);

		cboStudentsCourse = gcnew ComboBox();
		cboStudentsCourse->Location = System::Drawing::Point(120, 36);
		cboStudentsCourse->Width = 200;
		cboStudentsCourse->DropDownStyle = ComboBoxStyle::DropDownList;
		cboStudentsCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &FacultyDashboard::cboStudentsCourse_SelectedIndexChanged);

		dgvStudents = gcnew DataGridView();
		dgvStudents->Location = System::Drawing::Point(30, 80);
		dgvStudents->Size = System::Drawing::Size(800, 350);
		dgvStudents->Anchor = (AnchorStyles)(AnchorStyles::Top | AnchorStyles::Bottom | AnchorStyles::Left | AnchorStyles::Right);

		pnlStudents->Controls->Add(lblStudentsCourse);
		pnlStudents->Controls->Add(cboStudentsCourse);
		pnlStudents->Controls->Add(dgvStudents);

		// -------- Grades Panel --------
		pnlGrades = gcnew Panel();
		pnlGrades->Dock = DockStyle::Fill;
		pnlGrades->BackColor = Color::White;

		Label^ lblGradesCourse = gcnew Label();
		lblGradesCourse->Text = "Course:";
		lblGradesCourse->Location = System::Drawing::Point(30, 40);

		cboGradesCourse = gcnew ComboBox();
		cboGradesCourse->Location = System::Drawing::Point(120, 36);
		cboGradesCourse->Width = 200;
		cboGradesCourse->DropDownStyle = ComboBoxStyle::DropDownList;
		cboGradesCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &FacultyDashboard::cboGradesCourse_SelectedIndexChanged);

		int y = 80;
		auto makeNum = [&](String^ text, NumericUpDown^% ctrl)
			{
				Label^ lbl = gcnew Label();
				lbl->Text = text;
				lbl->Location = System::Drawing::Point(30, y);

				ctrl = gcnew NumericUpDown();
				ctrl->Location = System::Drawing::Point(200, y - 4);
				ctrl->Minimum = 0;
				ctrl->Maximum = 100;
				ctrl->Width = 80;
				ctrl->DecimalPlaces = 2;

				pnlGrades->Controls->Add(lbl);
				pnlGrades->Controls->Add(ctrl);
				y += 30;
			};

		makeNum("Quiz (%)", numQuiz);
		makeNum("Attendance & Participation (%)", numAttendance);
		makeNum("Lab (%)", numLab);
		makeNum("Project (%)", numProject);
		makeNum("Midsem (%)", numMidsem);
		makeNum("Endsem (%)", numEndsem);

		btnSaveWeights = gcnew Button();
		btnSaveWeights->Text = "Save Weights";
		btnSaveWeights->Location = System::Drawing::Point(30, y + 10);
		btnSaveWeights->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnSaveWeights_Click);

		Label^ lblPassing = gcnew Label();
		lblPassing->Text = "Passing Grade (%)";
		lblPassing->Location = System::Drawing::Point(300, 80);

		numPassing = gcnew NumericUpDown();
		numPassing->Location = System::Drawing::Point(470, 76);
		numPassing->Minimum = 0;
		numPassing->Maximum = 100;
		numPassing->Width = 80;
		numPassing->DecimalPlaces = 2;

		btnSavePassing = gcnew Button();
		btnSavePassing->Text = "Save Passing Grade";
		btnSavePassing->Location = System::Drawing::Point(300, 120);
		btnSavePassing->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnSavePassing_Click);

		pnlGrades->Controls->Add(lblGradesCourse);
		pnlGrades->Controls->Add(cboGradesCourse);
		pnlGrades->Controls->Add(btnSaveWeights);
		pnlGrades->Controls->Add(lblPassing);
		pnlGrades->Controls->Add(numPassing);
		pnlGrades->Controls->Add(btnSavePassing);

		// -------- Courses Panel (credits) --------
		pnlCourses = gcnew Panel();
		pnlCourses->Dock = DockStyle::Fill;
		pnlCourses->BackColor = Color::White;

		dgvCourses = gcnew DataGridView();
		dgvCourses->Dock = DockStyle::Fill;
		dgvCourses->AutoGenerateColumns = true;

		btnSaveCredits = gcnew Button();
		btnSaveCredits->Text = "Save Credits";
		btnSaveCredits->Location = System::Drawing::Point(30, 400);
		btnSaveCredits->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnSaveCredits_Click);

		pnlCourses->Controls->Add(dgvCourses);
		pnlCourses->Controls->Add(btnSaveCredits);

		// -------- Evaluation Panel --------
		pnlEvaluation = gcnew Panel();
		pnlEvaluation->Dock = DockStyle::Fill;
		pnlEvaluation->BackColor = Color::White;

		Label^ lblEvalCourse = gcnew Label();
		lblEvalCourse->Text = "Course:";
		lblEvalCourse->Location = System::Drawing::Point(30, 30);

		cboEvalCourse = gcnew ComboBox();
		cboEvalCourse->Location = System::Drawing::Point(120, 26);
		cboEvalCourse->Width = 200;
		cboEvalCourse->DropDownStyle = ComboBoxStyle::DropDownList;
		cboEvalCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &FacultyDashboard::cboEvalCourse_SelectedIndexChanged);

		lstEvalQuestions = gcnew ListBox();
		lstEvalQuestions->Location = System::Drawing::Point(30, 70);
		lstEvalQuestions->Size = System::Drawing::Size(400, 200);

		txtEvalQuestion = gcnew TextBox();
		txtEvalQuestion->Location = System::Drawing::Point(30, 290);
		txtEvalQuestion->Width = 400;
		txtEvalQuestion->Multiline = true;
		txtEvalQuestion->Height = 60;

		chkEvalActive = gcnew CheckBox();
		chkEvalActive->Text = "Active";
		chkEvalActive->Location = System::Drawing::Point(30, 360);

		btnEvalAdd = gcnew Button();
		btnEvalAdd->Text = "Add";
		btnEvalAdd->Location = System::Drawing::Point(30, 400);
		btnEvalAdd->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnEvalAdd_Click);

		btnEvalUpdate = gcnew Button();
		btnEvalUpdate->Text = "Update";
		btnEvalUpdate->Location = System::Drawing::Point(120, 400);
		btnEvalUpdate->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnEvalUpdate_Click);

		btnEvalDelete = gcnew Button();
		btnEvalDelete->Text = "Delete";
		btnEvalDelete->Location = System::Drawing::Point(210, 400);
		btnEvalDelete->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnEvalDelete_Click);

		btnEvalActivate = gcnew Button();
		btnEvalActivate->Text = "Activate All";
		btnEvalActivate->Location = System::Drawing::Point(300, 400);
		btnEvalActivate->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnEvalActivate_Click);

		btnEvalDeactivate = gcnew Button();
		btnEvalDeactivate->Text = "Deactivate All";
		btnEvalDeactivate->Location = System::Drawing::Point(400, 400);
		btnEvalDeactivate->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnEvalDeactivate_Click);

		pnlEvaluation->Controls->Add(lblEvalCourse);
		pnlEvaluation->Controls->Add(cboEvalCourse);
		pnlEvaluation->Controls->Add(lstEvalQuestions);
		pnlEvaluation->Controls->Add(txtEvalQuestion);
		pnlEvaluation->Controls->Add(chkEvalActive);
		pnlEvaluation->Controls->Add(btnEvalAdd);
		pnlEvaluation->Controls->Add(btnEvalUpdate);
		pnlEvaluation->Controls->Add(btnEvalDelete);
		pnlEvaluation->Controls->Add(btnEvalActivate);
		pnlEvaluation->Controls->Add(btnEvalDeactivate);

		// -------- Intern Panel --------
		pnlIntern = gcnew Panel();
		pnlIntern->Dock = DockStyle::Fill;
		pnlIntern->BackColor = Color::White;

		Label^ lblInternCourse = gcnew Label();
		lblInternCourse->Text = "Course:";
		lblInternCourse->Location = System::Drawing::Point(30, 30);

		cboInternCourse = gcnew ComboBox();
		cboInternCourse->Location = System::Drawing::Point(120, 26);
		cboInternCourse->Width = 200;
		cboInternCourse->DropDownStyle = ComboBoxStyle::DropDownList;

		Label^ lblInternComponent = gcnew Label();
		lblInternComponent->Text = "Component:";
		lblInternComponent->Location = System::Drawing::Point(30, 70);

		cboInternComponent = gcnew ComboBox();
		cboInternComponent->Location = System::Drawing::Point(120, 66);
		cboInternComponent->Width = 200;
		cboInternComponent->Items->AddRange(gcnew array<String^>{"Quiz", "Project", "Lab", "Midsem", "Endsem", "Evaluation"});

		Label^ lblInternQuestions = gcnew Label();
		lblInternQuestions->Text = "Questions:";
		lblInternQuestions->Location = System::Drawing::Point(30, 110);

		txtInternQuestions = gcnew TextBox();
		txtInternQuestions->Location = System::Drawing::Point(30, 140);
		txtInternQuestions->Width = 400;
		txtInternQuestions->Multiline = true;
		txtInternQuestions->Height = 80;

		btnSendQuestionsToIntern = gcnew Button();
		btnSendQuestionsToIntern->Text = "Send Questions to Intern";
		btnSendQuestionsToIntern->Location = System::Drawing::Point(30, 230);
		btnSendQuestionsToIntern->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnSendQuestionsToIntern_Click);

		lstInternMessages = gcnew ListBox();
		lstInternMessages->Location = System::Drawing::Point(30, 280);
		lstInternMessages->Size = System::Drawing::Size(500, 150);

		txtInternMessage = gcnew TextBox();
		txtInternMessage->Location = System::Drawing::Point(30, 440);
		txtInternMessage->Width = 400;

		btnSendInternMessage = gcnew Button();
		btnSendInternMessage->Text = "Send Message";
		btnSendInternMessage->Location = System::Drawing::Point(440, 436);
		btnSendInternMessage->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnSendInternMessage_Click);

		pnlIntern->Controls->Add(lblInternCourse);
		pnlIntern->Controls->Add(cboInternCourse);
		pnlIntern->Controls->Add(lblInternComponent);
		pnlIntern->Controls->Add(cboInternComponent);
		pnlIntern->Controls->Add(lblInternQuestions);
		pnlIntern->Controls->Add(txtInternQuestions);
		pnlIntern->Controls->Add(btnSendQuestionsToIntern);
		pnlIntern->Controls->Add(lstInternMessages);
		pnlIntern->Controls->Add(txtInternMessage);
		pnlIntern->Controls->Add(btnSendInternMessage);

		// ---- Add all panels to form ----
		this->Controls->Add(pnlEditProfile);
		this->Controls->Add(pnlStudents);
		this->Controls->Add(pnlGrades);
		this->Controls->Add(pnlCourses);
		this->Controls->Add(pnlEvaluation);
		this->Controls->Add(pnlIntern);

		// Keep menu strip on top
		this->Controls->SetChildIndex(this->menuStrip1, 0);
	}

		   // 3. Helper to show only one panel at a time
	private: void ShowPanel(Panel^ target)
	{
		array<Panel^>^ all = gcnew array<Panel^> {
			pnlEditProfile, pnlStudents, pnlGrades, pnlCourses, pnlEvaluation, pnlIntern
		};

		for each (Panel ^ p in all)
		{
			if (p != nullptr)
				p->Visible = (p == target);
		}
	}

		   // 4. Helper to extract courseId from combo selection
	private: String^ GetSelectedCourseId(ComboBox^ combo)
	{
		if (combo->SelectedIndex < 0) return nullptr;
		String^ selected = combo->SelectedItem->ToString();
		// Format: "CS101 - Introduction to Programming"
		array<String^>^ parts = selected->Split('-');
		if (parts->Length > 0)
			return parts[0]->Trim();
		return nullptr;
	}

		   // 5. Helper to convert db value to decimal
	private: decimal safeDecimal(Object^ v)
	{
		if (v == nullptr || v == DBNull::Value) return 0;
		return Convert::ToDecimal(v);
	}

		   // ===================== DATABASE METHODS =====================

		   // Load departments for combo box
	private: void LoadDepartments()
	{
		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT departmentId, name FROM Department ORDER BY name";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			SqlDataReader^ r = cmd->ExecuteReader();

			cboDepartment->Items->Clear();
			while (r->Read())
			{
				String^ display = r["name"]->ToString();
				cboDepartment->Items->Add(display);
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading departments: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load faculty profile
	private: void LoadFacultyProfile()
	{
		if (currentLecturerId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT f.LecturerId, f.email, f.deptId, f.title, f.venue, u.id as userId "
				"FROM Faculty f "
				"INNER JOIN [User] u ON f.userId = u.id "
				"WHERE f.LecturerId = @id";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@id", currentLecturerId);

			SqlDataReader^ r = cmd->ExecuteReader();
			if (r->Read())
			{
				txtFacultyName->Text = r["title"]->ToString();
				txtFacultyEmail->Text = r["email"]->ToString();
				// TODO: Select department in combo using deptId
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading profile: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Save profile
	private: System::Void btnSaveProfile_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (currentLecturerId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "UPDATE Faculty SET email = @e WHERE LecturerId = @id";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@e", txtFacultyEmail->Text->Trim());
			cmd->Parameters->AddWithValue("@id", currentLecturerId);
			cmd->ExecuteNonQuery();
			MessageBox::Show("Profile saved.");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error saving profile: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load courses into combo box
	private: void LoadCoursesIntoCombo(ComboBox^ combo)
	{
		if (currentLecturerId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT c.courseId, c.name "
				"FROM Course c "
				"INNER JOIN AcademicSemester a ON c.semId = a.semId "
				"WHERE c.facultyId = @lecturerId AND a.isActive = 1 "
				"ORDER BY c.name";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@lecturerId", currentLecturerId);
			SqlDataReader^ r = cmd->ExecuteReader();

			combo->Items->Clear();
			while (r->Read())
			{
				String^ display = r["courseId"]->ToString() + " - " + r["name"]->ToString();
				combo->Items->Add(display);
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading courses: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load students
	private: void LoadStudents()
	{
		if (currentLecturerId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT DISTINCT s.studentId, s.firstName, s.lastName, s.email, "
				"c.courseId, c.name as courseName "
				"FROM Student s "
				"INNER JOIN Enrollment e ON s.studentId = e.studentId "
				"INNER JOIN Course c ON e.courseId = c.courseId "
				"INNER JOIN AcademicSemester a ON c.semId = a.semId "
				"WHERE c.facultyId = @lecturerId AND a.isActive = 1 AND e.status = 'ACTIVE' "
				"ORDER BY s.lastName, s.firstName";
			SqlDataAdapter^ da = gcnew SqlDataAdapter(sql, con);
			da->SelectCommand->Parameters->AddWithValue("@lecturerId", currentLecturerId);
			DataTable^ dt = gcnew DataTable();
			da->Fill(dt);
			dgvStudents->DataSource = dt;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading students: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void cboStudentsCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboStudentsCourse);
		if (courseId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT s.studentId, s.firstName, s.lastName, s.email "
				"FROM Student s "
				"INNER JOIN Enrollment e ON s.studentId = e.studentId "
				"WHERE e.courseId = @cid AND e.status = 'ACTIVE' "
				"ORDER BY s.lastName, s.firstName";
			SqlDataAdapter^ da = gcnew SqlDataAdapter(sql, con);
			da->SelectCommand->Parameters->AddWithValue("@cid", courseId);
			DataTable^ dt = gcnew DataTable();
			da->Fill(dt);
			dgvStudents->DataSource = dt;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading students: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load grade weights
	private: void LoadGradeWeights()
	{
		String^ courseId = GetSelectedCourseId(cboGradesCourse);
		if (courseId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT quizWeight, midSemesterWeight, finalExamWeight, projectWeight, "
				"labWeight, attendanceWeight "
				"FROM GradeWeightConfig "
				"WHERE courseId = @cid AND LecturerId = @lid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@cid", courseId);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			SqlDataReader^ r = cmd->ExecuteReader();
			if (r->Read())
			{
				numQuiz->Value = safeDecimal(r["quizWeight"]);
				numMidsem->Value = safeDecimal(r["midSemesterWeight"]);
				numEndsem->Value = safeDecimal(r["finalExamWeight"]);
				numProject->Value = safeDecimal(r["projectWeight"]);
				numLab->Value = safeDecimal(r["labWeight"]);
				numAttendance->Value = safeDecimal(r["attendanceWeight"]);
			}
			else
			{
				// Default values
				numQuiz->Value = 10;
				numMidsem->Value = 10;
				numEndsem->Value = 40;
				numProject->Value = 20;
				numLab->Value = 15;
				numAttendance->Value = 5;
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading grade weights: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}

		LoadPassingGrade();
	}

	private: void LoadPassingGrade()
	{
		String^ courseId = GetSelectedCourseId(cboGradesCourse);
		if (courseId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT passingGrade FROM Course WHERE courseId = @cid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@cid", courseId);
			Object^ result = cmd->ExecuteScalar();
			if (result != nullptr && result != DBNull::Value)
			{
				numPassing->Value = Convert::ToDecimal(result);
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading passing grade: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void cboGradesCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e)
	{
		LoadGradeWeights();
	}

	private: System::Void btnSaveWeights_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboGradesCourse);
		if (courseId == nullptr)
		{
			MessageBox::Show("Select a course first.");
			return;
		}

		decimal total = numQuiz->Value + numAttendance->Value + numLab->Value +
			numProject->Value + numMidsem->Value + numEndsem->Value;
		if (total != 100)
		{
			MessageBox::Show("Total weight must be exactly 100%.");
			return;
		}

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			// Check if config exists
			String^ checkSql = "SELECT COUNT(*) FROM GradeWeightConfig WHERE courseId=@cid AND LecturerId=@lid";
			SqlCommand^ checkCmd = gcnew SqlCommand(checkSql, con);
			checkCmd->Parameters->AddWithValue("@cid", courseId);
			checkCmd->Parameters->AddWithValue("@lid", currentLecturerId);
			int count = Convert::ToInt32(checkCmd->ExecuteScalar());

			String^ sql;
			String^ configId = "";
			if (count > 0)
			{
				// SQL Server: Use GETDATE() instead of CURDATE()
				sql = "UPDATE GradeWeightConfig SET quizWeight=@q, midSemesterWeight=@m, "
					"finalExamWeight=@f, projectWeight=@p, labWeight=@l, attendanceWeight=@a, "
					"dateSet=GETDATE() "
					"WHERE courseId=@cid AND LecturerId=@lid";
			}
			else
			{
				configId = "GWC" + DateTime::Now.ToString("yyyyMMddHHmmss");
				sql = "INSERT INTO GradeWeightConfig(configId, courseId, LecturerId, quizWeight, "
					"midSemesterWeight, finalExamWeight, projectWeight, labWeight, attendanceWeight, dateSet) "
					"VALUES(@configId, @cid, @lid, @q, @m, @f, @p, @l, @a, GETDATE())";
			}

			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			if (count == 0)
				cmd->Parameters->AddWithValue("@configId", configId);
			cmd->Parameters->AddWithValue("@cid", courseId);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			cmd->Parameters->AddWithValue("@q", numQuiz->Value);
			cmd->Parameters->AddWithValue("@m", numMidsem->Value);
			cmd->Parameters->AddWithValue("@f", numEndsem->Value);
			cmd->Parameters->AddWithValue("@p", numProject->Value);
			cmd->Parameters->AddWithValue("@l", numLab->Value);
			cmd->Parameters->AddWithValue("@a", numAttendance->Value);
			cmd->ExecuteNonQuery();
			MessageBox::Show("Grade weights saved.");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error saving grade weights: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnSavePassing_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboGradesCourse);
		if (courseId == nullptr)
		{
			MessageBox::Show("Select a course first.");
			return;
		}

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "UPDATE Course SET passingGrade = @pass WHERE courseId = @cid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@pass", numPassing->Value);
			cmd->Parameters->AddWithValue("@cid", courseId);
			cmd->ExecuteNonQuery();
			MessageBox::Show("Passing grade saved.");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error saving passing grade: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load course credits
	private: void LoadCourseCredits()
	{
		if (currentLecturerId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT c.courseId, c.name, c.credits "
				"FROM Course c "
				"INNER JOIN AcademicSemester a ON c.semId = a.semId "
				"WHERE c.facultyId = @lecturerId AND a.isActive = 1 "
				"ORDER BY c.courseId";
			SqlDataAdapter^ da = gcnew SqlDataAdapter(sql, con);
			da->SelectCommand->Parameters->AddWithValue("@lecturerId", currentLecturerId);
			DataTable^ dt = gcnew DataTable();
			da->Fill(dt);
			dgvCourses->DataSource = dt;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading course credits: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnSaveCredits_Click(System::Object^ sender, System::EventArgs^ e)
	{
		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			for each (DataGridViewRow ^ row in dgvCourses->Rows)
			{
				if (row->IsNewRow) continue;
				String^ courseId = row->Cells["courseId"]->Value->ToString();
				double credit = Convert::ToDouble(row->Cells["credits"]->Value);

				if (credit != 1.0 && credit != 0.5 && credit != 1.5 && credit != 2.0 && credit != 3.0 && credit != 4.0)
				{
					MessageBox::Show("Credit must be a valid value (0.5, 1.0, 1.5, 2.0, 3.0, or 4.0).");
					return;
				}

				String^ sql = "UPDATE Course SET credits = @c WHERE courseId = @id";
				SqlCommand^ cmd = gcnew SqlCommand(sql, con);
				cmd->Parameters->AddWithValue("@c", credit);
				cmd->Parameters->AddWithValue("@id", courseId);
				cmd->ExecuteNonQuery();
			}
			MessageBox::Show("Course credits updated.");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error saving course credits: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load evaluation questions
	private: void LoadEvaluationQuestions()
	{
		String^ courseId = GetSelectedCourseId(cboEvalCourse);
		if (courseId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			// SQL Server: Use GETDATE() and DATEADD instead of CURDATE() and DATE_ADD
			String^ sql = "SELECT eq.questionId, eq.questionText, eq.displayOrder, ce.evaluationId, "
				"CASE WHEN GETDATE() BETWEEN ce.startDate AND ce.endDate THEN 1 ELSE 0 END as IsActive "
				"FROM EvaluationQuestion eq "
				"INNER JOIN CourseEvaluation ce ON eq.evaluationId = ce.evaluationId "
				"WHERE ce.courseId = @cid AND ce.LecturerId = @lid "
				"ORDER BY eq.displayOrder";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@cid", courseId);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			SqlDataReader^ r = cmd->ExecuteReader();

			lstEvalQuestions->Items->Clear();
			while (r->Read())
			{
				String^ text = r["questionText"]->ToString();
				bool active = Convert::ToBoolean(r["IsActive"]);
				String^ display = text + (active ? " (Active)" : " (Inactive)");
				lstEvalQuestions->Items->Add(display);
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading evaluation questions: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void cboEvalCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e)
	{
		LoadEvaluationQuestions();
	}

	private: System::Void btnEvalAdd_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboEvalCourse);
		if (courseId == nullptr)
		{
			MessageBox::Show("Select a course.");
			return;
		}
		if (String::IsNullOrWhiteSpace(txtEvalQuestion->Text))
		{
			MessageBox::Show("Enter a question.");
			return;
		}

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			// Check if evaluation exists for this course/faculty, create if not
			String^ checkEvalSql = "SELECT TOP 1 evaluationId FROM CourseEvaluation "
				"WHERE courseId=@cid AND LecturerId=@lid";
			SqlCommand^ checkCmd = gcnew SqlCommand(checkEvalSql, con);
			checkCmd->Parameters->AddWithValue("@cid", courseId);
			checkCmd->Parameters->AddWithValue("@lid", currentLecturerId);
			Object^ evalIdObj = checkCmd->ExecuteScalar();
			String^ evaluationId;

			if (evalIdObj == nullptr || evalIdObj == DBNull::Value)
			{
				evaluationId = "EVAL" + DateTime::Now.ToString("yyyyMMddHHmmss");
				// SQL Server: Use GETDATE() and DATEADD
				String^ createEvalSql = "INSERT INTO CourseEvaluation(evaluationId, courseId, LecturerId, "
					"description, startDate, endDate, isAnonymous) "
					"VALUES(@eid, @cid, @lid, 'Course Evaluation', GETDATE(), DATEADD(day, 30, GETDATE()), 1)";
				SqlCommand^ createCmd = gcnew SqlCommand(createEvalSql, con);
				createCmd->Parameters->AddWithValue("@eid", evaluationId);
				createCmd->Parameters->AddWithValue("@cid", courseId);
				createCmd->Parameters->AddWithValue("@lid", currentLecturerId);
				createCmd->ExecuteNonQuery();
			}
			else
			{
				evaluationId = evalIdObj->ToString();
			}

			// Get max displayOrder
			String^ maxOrderSql = "SELECT ISNULL(MAX(displayOrder), 0) FROM EvaluationQuestion WHERE evaluationId=@eid";
			SqlCommand^ maxCmd = gcnew SqlCommand(maxOrderSql, con);
			maxCmd->Parameters->AddWithValue("@eid", evaluationId);
			int nextOrder = Convert::ToInt32(maxCmd->ExecuteScalar()) + 1;

			// Insert question
			String^ questionId = "EQ" + DateTime::Now.ToString("yyyyMMddHHmmss");
			String^ sql = "INSERT INTO EvaluationQuestion(questionId, evaluationId, questionText, "
				"questionType, isRequired, displayOrder) "
				"VALUES(@qid, @eid, @q, 'TEXT', 1, @ord)";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@qid", questionId);
			cmd->Parameters->AddWithValue("@eid", evaluationId);
			cmd->Parameters->AddWithValue("@q", txtEvalQuestion->Text->Trim());
			cmd->Parameters->AddWithValue("@ord", nextOrder);
			cmd->ExecuteNonQuery();
			LoadEvaluationQuestions();
			txtEvalQuestion->Clear();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error adding question: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnEvalUpdate_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (lstEvalQuestions->SelectedIndex < 0)
		{
			MessageBox::Show("Select a question to update.");
			return;
		}
		String^ originalText = lstEvalQuestions->SelectedItem->ToString();
		String^ justText = originalText->Split('(')[0]->Trim();

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "UPDATE EvaluationQuestion SET questionText = @newQ "
				"FROM EvaluationQuestion eq "
				"INNER JOIN CourseEvaluation ce ON eq.evaluationId = ce.evaluationId "
				"WHERE eq.questionText = @oldQ AND ce.LecturerId = @lid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@newQ", txtEvalQuestion->Text->Trim());
			cmd->Parameters->AddWithValue("@oldQ", justText);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			cmd->ExecuteNonQuery();
			LoadEvaluationQuestions();
			txtEvalQuestion->Clear();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error updating question: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnEvalDelete_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (lstEvalQuestions->SelectedIndex < 0)
		{
			MessageBox::Show("Select a question to delete.");
			return;
		}
		String^ originalText = lstEvalQuestions->SelectedItem->ToString();
		String^ justText = originalText->Split('(')[0]->Trim();

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "DELETE eq FROM EvaluationQuestion eq "
				"INNER JOIN CourseEvaluation ce ON eq.evaluationId = ce.evaluationId "
				"WHERE eq.questionText = @q AND ce.LecturerId = @lid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@q", justText);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			cmd->ExecuteNonQuery();
			LoadEvaluationQuestions();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error deleting question: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnEvalActivate_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboEvalCourse);
		if (courseId == nullptr)
		{
			MessageBox::Show("Select a course.");
			return;
		}

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			// SQL Server: Use GETDATE() and DATEADD
			String^ sql = "UPDATE CourseEvaluation SET startDate = GETDATE(), "
				"endDate = DATEADD(day, 30, GETDATE()) "
				"WHERE courseId = @cid AND LecturerId = @lid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@cid", courseId);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			cmd->ExecuteNonQuery();
			LoadEvaluationQuestions();
			MessageBox::Show("Evaluation activated.");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error activating evaluation: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnEvalDeactivate_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboEvalCourse);
		if (courseId == nullptr)
		{
			MessageBox::Show("Select a course.");
			return;
		}

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			// SQL Server: Use DATEADD to set end date to yesterday
			String^ sql = "UPDATE CourseEvaluation SET endDate = DATEADD(day, -1, GETDATE()) "
				"WHERE courseId = @cid AND LecturerId = @lid";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@cid", courseId);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			cmd->ExecuteNonQuery();
			LoadEvaluationQuestions();
			MessageBox::Show("Evaluation deactivated.");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error deactivating evaluation: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

		   // Load intern messages/assignments
	private: void LoadInternMessages()
	{
		if (currentLecturerId == nullptr) return;

		SqlConnection^ con = GetConnection();
		try
		{
			con->Open();
			String^ sql = "SELECT ca.assignmentId, ca.internId, ca.courseId, ca.assignedDate, "
				"c.name as courseName "
				"FROM ClassAssignment ca "
				"INNER JOIN Course c ON ca.courseId = c.courseId "
				"WHERE ca.LecturerId = @lid AND ca.isActive = 1 "
				"ORDER BY ca.assignedDate DESC";
			SqlCommand^ cmd = gcnew SqlCommand(sql, con);
			cmd->Parameters->AddWithValue("@lid", currentLecturerId);
			SqlDataReader^ r = cmd->ExecuteReader();

			lstInternMessages->Items->Clear();
			while (r->Read())
			{
				String^ line = String::Format("[{0}] Course: {1} - Assigned to Intern: {2}",
					Convert::ToDateTime(r["assignedDate"]).ToString("g"),
					r["courseName"]->ToString(),
					r["internId"]->ToString());
				lstInternMessages->Items->Add(line);
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading intern assignments: " + ex->Message);
		}
		finally
		{
			if (con->State == ConnectionState::Open) con->Close();
		}
	}

	private: System::Void btnSendQuestionsToIntern_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ courseId = GetSelectedCourseId(cboInternCourse);
		if (courseId == nullptr)
		{
			MessageBox::Show("Select a course.");
			return;
		}
		if (cboInternComponent->SelectedIndex < 0)
		{
			MessageBox::Show("Select a component type.");
			return;
		}
		if (String::IsNullOrWhiteSpace(txtInternQuestions->Text))
		{
			MessageBox::Show("Enter questions.");
			return;
		}

		// For now, create a ClassAssignment record
		// In a full implementation, you might have a separate table for questions sent to intern
		MessageBox::Show("Questions sent to intern. (Implement full question storage as needed)");
	}

	private: System::Void btnSendInternMessage_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (String::IsNullOrWhiteSpace(txtInternMessage->Text))
			return;

		// For now, just show a message
		// In a full implementation, you would store messages in a Messages table
		MessageBox::Show("Message sent to intern. (Implement full messaging system as needed)");
		txtInternMessage->Clear();
	}
	private: System::Void menuStrip1_ItemClicked(System::Object^ sender, System::Windows::Forms::ToolStripItemClickedEventArgs^ e) {
	}
private: System::Void coursesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void courseEvaluationToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
};

}

