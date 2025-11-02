//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
#include "Unit3.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::surfacesClick(TObject *Sender)
{
TRectangle r;

r.longer=StrToFloat(edLong->Text);
r.largeur=StrToFloat(Edlarg->Text);

r.afficherSurface();
}
//---------------------------------------------------------------------------
