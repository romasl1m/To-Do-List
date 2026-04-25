#include "MainFrame.h"
#include <wx/wx.h>
#include <wx/spinctrl.h>
#include <vector>
#include <string>
#include "Task.h"
MainFrame::MainFrame(const wxString &title) : wxFrame(nullptr, wxID_ANY, title){
    wxPanel* panel = new wxPanel(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxWANTS_CHARS);
    
}
