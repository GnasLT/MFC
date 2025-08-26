
// DemoView.cpp : implementation of the CDemoView class
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS can be defined in an ATL project implementing preview, thumbnail
// and search filter handlers and allows sharing of document code with that project.
#ifndef SHARED_HANDLERS
#include "Demo.h"
#endif

#include "DemoDoc.h"
#include "DemoView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CDemoView

IMPLEMENT_DYNCREATE(CDemoView, CView)

BEGIN_MESSAGE_MAP(CDemoView, CView)
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CView::OnFilePrintPreview)
	ON_WM_CREATE()
END_MESSAGE_MAP()

// CDemoView construction/destruction

CDemoView::CDemoView() noexcept
{
	// TODO: add construction code here

}

CDemoView::~CDemoView()
{
}

BOOL CDemoView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

// CDemoView drawing

void CDemoView::OnDraw(CDC* /*pDC*/)
{
	CDemoDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	// TODO: add draw code for native data here
}


// CDemoView printing

BOOL CDemoView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDemoView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDemoView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}


// CDemoView diagnostics

#ifdef _DEBUG
void CDemoView::AssertValid() const
{
	CView::AssertValid();
}

void CDemoView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CDemoDoc* CDemoView::GetDocument() const // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDemoDoc)));
	return (CDemoDoc*)m_pDocument;
}

#endif //_DEBUG


// CDemoView message handlers


int CDemoView::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;

	/*group.Create(_T(" Group"),
		WS_CHILD  | BS_GROUPBOX,
		CRect(10, 10, 220, 450),
		this, IDC_BUTTON3);
	group.ShowWindow(SW_SHOW);*/

	name.Create(_T(" Name"), 
		WS_CHILD | WS_VISIBLE, 
		CRect(50,50,100,80), 
		this, IDC_STATIC2);
	name.ShowWindow(SW_SHOW);

	ename.Create(WS_CHILD | WS_VISIBLE,
		CRect(50, 100, 200, 150), this,
		IDC_EDIT2);
	ename.ShowWindow(SW_SHOW);

	type.Create(_T(" Type"),
		WS_CHILD | WS_VISIBLE,
		CRect(50, 150, 100, 180),
		this, IDC_STATIC3);
	type.ShowWindow(SW_SHOW);

	list1.Create(WS_CHILD | WS_VISIBLE | CBS_DROPDOWN,
		CRect(50, 190, 170, 250),
		this, IDC_COMBO);

	CString str;
	str.Format(_T("Line"));
	list1.AddString(str);

	list1.SetCurSel(0);

	str.Format(_T("Rectangle"));
	list1.AddString(str);

	str.Format(_T("Circle"));
	list1.AddString(str);

	list1.ShowWindow(SW_SHOW);

	para1.Create(_T(" Param_1"),
		WS_CHILD | WS_VISIBLE,
		CRect(50, 250, 130, 280),
		this, IDC_STATIC4);
	para1.ShowWindow(SW_SHOW);

	epara1.Create(WS_CHILD | WS_VISIBLE,
		CRect(50, 300, 200, 330), this,
		IDC_EDIT3);
	epara1.ShowWindow(SW_SHOW);

	para2.Create(_T(" Param_2"),
		WS_CHILD | WS_VISIBLE,
		CRect(50, 350, 130, 380),
		this, IDC_STATIC5);
	para2.ShowWindow(SW_SHOW);

	epara2.Create(WS_CHILD | WS_VISIBLE,
		CRect(50, 400, 200, 430), this,
		IDC_EDIT3);
	epara2.ShowWindow(SW_SHOW);

	/*
	
	epara1.Create();
	para2.Create();
	epara2.Create();
	*/
	
	return 0;
}
