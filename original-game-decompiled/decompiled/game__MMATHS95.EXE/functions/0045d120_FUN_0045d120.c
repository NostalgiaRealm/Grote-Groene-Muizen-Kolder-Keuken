
/* ==== FUN_0045d120 @ 0045d120 ==== 
 * signature: int * __stdcall FUN_0045d120(short param_1, undefined4 param_2)
 * body: 0045d120-0045d1d4
 */

int * FUN_0045d120(short param_1,undefined4 param_2)

{
  int *piVar1;
  HDC hdc;
  HDC pHVar2;
  HBITMAP pHVar3;
  
  piVar1 = (int *)FUN_0040dd10(0x3e);
  if (piVar1 != (int *)0x0) {
    if (*DAT_00514414 == 0) {
      *DAT_00514414 = (int)piVar1;
      *DAT_005145e0 = piVar1;
      *DAT_005145d0 = *DAT_005145e0;
    }
    else {
      *(int *)(*piVar1 + 0x1e) = *DAT_00514414;
    }
    FUN_0045beb0(param_1,param_2,piVar1);
    hdc = GetDC(DAT_00514408);
    if (param_1 < 0) {
      pHVar2 = CreateCompatibleDC(hdc);
      *(HDC *)(*piVar1 + 0x3a) = pHVar2;
      if (pHVar2 != (HDC)0x0) {
        pHVar3 = CreateCompatibleBitmap(hdc,0x10,0x10);
        FUN_004100e0(pHVar2,pHVar3);
      }
    }
    else if (param_1 == 0) {
      *(HDC *)(*piVar1 + 0x3a) = hdc;
    }
    else {
      *(undefined4 *)(*piVar1 + 0x3a) = 0;
    }
    ReleaseDC(DAT_00514408,hdc);
  }
  return piVar1;
}


