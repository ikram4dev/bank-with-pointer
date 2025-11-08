//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
#include <System.hpp>
#include <Vcl.Dialogs.hpp>
//---------------------------------------------------------------------------
class TBank {
	public:
	String name;
	float solde;
	float deposer(float montatnt);
	float retrir(float montatnt);
	void affiche();
	private:
};
#endif
