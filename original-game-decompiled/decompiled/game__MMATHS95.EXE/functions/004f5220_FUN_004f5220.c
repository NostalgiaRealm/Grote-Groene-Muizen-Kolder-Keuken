
/* ==== FUN_004f5220 @ 004f5220 ==== 
 * signature: int __cdecl FUN_004f5220(int * param_1)
 * body: 004f5220-004f5287
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004f5220(int *param_1)

{
  UINT uMode;
  int iVar1;
  
  _DAT_0051bc34 = 1;
  uMode = SetErrorMode(0x8000);
  iVar1 = FUN_004f5290();
  if (iVar1 == 0) {
    iVar1 = FUN_004f5300();
    if (iVar1 != 0) {
      FUN_004f54c0();
      SetErrorMode(uMode);
      return iVar1;
    }
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_004f53b0();
      *param_1 = iVar1;
    }
    if (DAT_0051bc40 == 1) {
      FUN_004f4e0f();
    }
    iVar1 = 0;
  }
  SetErrorMode(uMode);
  return iVar1;
}


