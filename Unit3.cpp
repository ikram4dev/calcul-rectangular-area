//---------------------------------------------------------------------------

#pragma hdrstop

#include "Unit3.h"
#include <Vcl.Dialogs.hpp>
//---------------------------------------------------------------------------
#pragma package(smart_init)
float TRectangle::surface(){
return longer*largeur;
}
void TRectangle::afficherSurface(){
String  re= FloatToStrF(surface(),ffFixed,8,2);

ShowMessage("the sureface is: "+ re);
}
