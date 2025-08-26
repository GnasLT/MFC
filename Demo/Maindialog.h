#pragma once
#include "afxdialogex.h"


// Maindialog dialog

class Maindialog : public CDialog
{
	DECLARE_DYNAMIC(Maindialog)

public:
	Maindialog(CWnd* pParent = nullptr);   // standard constructor
	virtual ~Maindialog();

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_DIALOG1 };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

	DECLARE_MESSAGE_MAP()
private:
	CListBox List;
};
