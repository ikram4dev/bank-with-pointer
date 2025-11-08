// ---------------------------------------------------------------------------

#pragma hdrstop
#include "Unit2.h"
// ---------------------------------------------------------------------------
#pragma package(smart_init)

float TBank::deposer(float montatnt) {
	solde += montatnt;

	ShowMessage("Added seccessfuly");
}

float TBank::retrir(float montatnt) {
	if (solde <= montatnt) {
		ShowMessage("your solde is not enough");
	}
	else {
		solde -= montatnt;
		ShowMessage("you take money");
	}
}

void TBank::affiche() {
ShowMessage("the name: "+ name +"\n"+ "the solde: "+ solde);
}
