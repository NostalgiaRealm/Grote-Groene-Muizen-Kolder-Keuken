
/* ==== FUN_004701a0 @ 004701a0 ==== 
 * signature: undefined4 __stdcall FUN_004701a0(byte param_1, short param_2)
 * body: 004701a0-004701f1
 */

undefined4 FUN_004701a0(byte param_1,short param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0045abf0(param_2);
  if (uVar1 != 0) {
    uVar1 = FUN_0045ab80(param_2);
    pvVar2 = GlobalLock(*(HGLOBAL *)(&DAT_00510280 + (short)uVar1 * 4));
    if (pvVar2 == (LPVOID)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)((int)pvVar2 + (uint)param_1 * 4);
    }
    GlobalUnlock(*(HGLOBAL *)(&DAT_00510280 + (short)uVar1 * 4));
    return uVar3;
  }
  return 0;
}


