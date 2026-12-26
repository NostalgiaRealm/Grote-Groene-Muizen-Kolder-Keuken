
/* ==== FUN_004838f0 @ 004838f0 ==== 
 * signature: undefined __stdcall FUN_004838f0(void)
 * body: 004838f0-004839bd
 */

void FUN_004838f0(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  FUN_00401750(DAT_005139a0);
  FUN_00416540(DAT_00518878,(HGDIOBJ)0x0);
  if (DAT_005187ec == 0) {
    if (DAT_005145bc == 3) {
      iVar1 = Escape(DAT_00518878,1,0,(LPCSTR)0x0,(LPVOID)0x0);
      sVar2 = (short)iVar1;
    }
    else {
      iVar1 = EndPage(DAT_00518878);
      sVar2 = (short)iVar1;
    }
  }
  else {
    iVar1 = IsRectEmpty((RECT *)&DAT_00513a50);
    while (iVar1 == 0) {
      iVar1 = Escape(DAT_00518878,3,0,(LPCSTR)0x0,&DAT_00513a50);
      sVar2 = (short)iVar1;
      if ((short)iVar1 == 0) {
        sVar2 = -1;
      }
      iVar1 = IsRectEmpty((RECT *)&DAT_00513a50);
    }
  }
  DAT_005188a0 = 0;
  if ((*DAT_00514574 == 0) && ((sVar2 < 0 || (DAT_0050ed60 != 0)))) {
    *DAT_00514574 = 0x80;
  }
  return;
}


