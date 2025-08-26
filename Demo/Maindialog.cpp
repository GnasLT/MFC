// Maindialog.cpp : implementation file
//

#include "pch.h"
#include "Demo.h"
#include "afxdialogex.h"
#include "Maindialog.h"
#include "Cstring"

// Maindialog dialog

IMPLEMENT_DYNAMIC(Maindialog, CDialog)

Maindialog::Maindialog(CWnd* pParent /*=nullptr*/)
	: CDialog(IDD_DIALOG1, pParent)
{

}

Maindialog::~Maindialog()
{
}

void Maindialog::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_LIST2, List);
	CString str;
	str.Format(_T("Line"));
	List.AddString(str);
	str.Format(_T("Rectangle"));
	List.AddString(str);
	str.Format(_T("Circle"));
	List.AddString(str);
}


BEGIN_MESSAGE_MAP(Maindialog, CDialog)
END_MESSAGE_MAP()


// Maindialog message handlers
