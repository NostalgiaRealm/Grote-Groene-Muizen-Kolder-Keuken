
/* ==== FUN_004764e0 @ 004764e0 ==== 
 * signature: undefined __stdcall FUN_004764e0(int param_1)
 * body: 004764e0-0047651d
 */

void FUN_004764e0(int param_1)

{
  short sVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    DAT_0051836c = DAT_0051836c + -1;
    if (DAT_0051836c == 0) {
      ReleaseCapture();
    }
  }
  else {
    sVar1 = DAT_0051836c + 1;
    bVar2 = DAT_0051836c == 0;
    DAT_0051836c = sVar1;
    if (bVar2) {
      SetCapture(DAT_00514408);
      return;
    }
  }
  return;
}


