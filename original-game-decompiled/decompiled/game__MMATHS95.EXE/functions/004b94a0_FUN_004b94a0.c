
/* ==== FUN_004b94a0 @ 004b94a0 ==== 
 * signature: undefined4 __stdcall FUN_004b94a0(undefined4 * param_1, undefined4 * param_2)
 * body: 004b94a0-004b950b
 */

undefined4 FUN_004b94a0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  HGLOBAL hMem;
  SIZE_T SVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040bbe;
  }
  bVar1 = FUN_00408120((int)param_1);
  iVar2 = FUN_004010e0((int)param_1);
  hMem = FUN_004aee70((undefined1 *)*param_1,iVar2);
  *param_2 = hMem;
  if (hMem != (HGLOBAL)0x0) {
    SVar3 = GlobalSize(hMem);
    if (SVar3 != 0) goto LAB_004b94ee;
  }
  uVar4 = 0x80040002;
  if ((HGLOBAL)*param_2 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_2);
  }
LAB_004b94ee:
  FUN_00408150((int)param_1,bVar1);
  return uVar4;
}


