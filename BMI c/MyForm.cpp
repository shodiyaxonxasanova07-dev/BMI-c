#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    BMIc::MyForm form; // Namespace nomi BMIc ekanligiga ishonch hosil qiling
    Application::Run(% form);
    return 0;
} // Bu qavs yopilgan bo'lishi shart!