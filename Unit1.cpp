// ---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
#include "Unit2.h"
// ---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TBank *bnk;

// ---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner) : TForm(Owner) {
}

// ---------------------------------------------------------------------------
void __fastcall TForm1::FormCreate(TObject *Sender) {
	bnk = new TBank();
}

// ---------------------------------------------------------------------------
__fastcall TForm1::~TForm1() {
	delete bnk;
}
void __fastcall TForm1::btCreateClick(TObject *Sender)
{
bnk->name=edName->Text;
bnk->solde=StrToFloat(edSolde->Text);

ShowMessage("added succesfuly");
}
//---------------------------------------------------------------------------

void __fastcall TForm1::btDeposerClick(TObject *Sender)
{
float montant=StrToFloat(edMntant->Text);
bnk->deposer(montant);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::edRetrirClick(TObject *Sender)
{
float montant=StrToFloat(edMntant->Text);
bnk->retrir(montant);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::edAfficheClick(TObject *Sender)
{
bnk->affiche();
}
//---------------------------------------------------------------------------

