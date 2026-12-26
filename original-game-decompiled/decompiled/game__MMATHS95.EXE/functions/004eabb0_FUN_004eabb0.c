
/* ==== FUN_004eabb0 @ 004eabb0 ==== 
 * signature: undefined4 __stdcall FUN_004eabb0(undefined4 * param_1)
 * body: 004eabb0-004eabf4
 */

undefined4 FUN_004eabb0(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 == 0) {
    return 0;
  }
  sVar1 = *(short *)(iVar2 + 0x34);
  if (sVar1 == 1) {
    return 0x22f;
  }
  if (sVar1 == 2) {
    return 0x230;
  }
  if (sVar1 != 3) {
    return 0;
  }
  return 0x231;
}


