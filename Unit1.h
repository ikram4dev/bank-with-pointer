//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <System.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TEdit *edName;
	TEdit *edSolde;
	TEdit *edMntant;
	TButton *btDeposer;
	TButton *edRetrir;
	TButton *edAffiche;
	TButton *btCreate;
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall btCreateClick(TObject *Sender);
	void __fastcall btDeposerClick(TObject *Sender);
	void __fastcall edRetrirClick(TObject *Sender);
	void __fastcall edAfficheClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TForm1(TComponent* Owner);
	__fastcall ~TForm1();
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
