
/* ==== FUN_004b95c0 @ 004b95c0 ==== 
 * signature: undefined4 __stdcall FUN_004b95c0(int * param_1, undefined4 * param_2)
 * body: 004b95c0-004b9607
 */

undefined4 FUN_004b95c0(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  HPALETTE pHVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    bVar1 = FUN_00408120((int)param_1);
    pHVar2 = FUN_004accc0(*param_1);
    *param_2 = pHVar2;
    if (pHVar2 == (HPALETTE)0x0) {
      uVar3 = 0x80040002;
    }
    FUN_00408150((int)param_1,bVar1);
    return uVar3;
  }
  return 0x80040bbe;
}


