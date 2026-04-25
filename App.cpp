#include "App.h"
#include "MainFrame.h"
wxIMPLEMENT_APP(App);
bool App::OnInit(){
    MainFrame* mainFrame = new MainFrame("To-Do List");
    mainFrame->SetClientSize(1920, 1080);
    mainFrame->Center();
    mainFrame->Show();
    return true;
}
