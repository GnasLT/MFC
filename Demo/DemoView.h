
// DemoView.h : interface of the CDemoView class
//

#pragma once

constexpr UINT IDC_STATIC2 {101};
constexpr UINT IDC_STATIC3{ 102};
constexpr UINT IDC_STATIC4{ 103 };
constexpr UINT IDC_STATIC5{ 104 };


constexpr UINT IDC_EDIT2{ 105 };
constexpr UINT IDC_EDIT3{ 106 };
constexpr UINT IDC_EDIT4{ 107 };

constexpr UINT IDC_COMBO{ 108 };

constexpr UINT IDC_BUTTON1{ 109 };
constexpr UINT IDC_BUTTON2{ 110 };
constexpr UINT IDC_BUTTON3{ 111 };

class CDemoView : public CView
{
protected: // create from serialization only
	CDemoView() noexcept;
	DECLARE_DYNCREATE(CDemoView)

// Attributes
public:
	CDemoDoc* GetDocument() const;

// Operations
public:

// Overrides
public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

// Implementation
public:
	virtual ~CDemoView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
private :
	CButton btndraw, btnrecords, group;
	CEdit ename, epara1, epara2;
	CComboBox list1;
	CStatic name, type, para1, para2;
protected:

// Generated message map functions
protected:
	DECLARE_MESSAGE_MAP()
public:
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
};

#ifndef _DEBUG  // debug version in DemoView.cpp
inline CDemoDoc* CDemoView::GetDocument() const
   { return reinterpret_cast<CDemoDoc*>(m_pDocument); }
#endif

