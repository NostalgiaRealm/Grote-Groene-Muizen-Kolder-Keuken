
/* ==== FUN_004e9750 @ 004e9750 ==== 
 * signature: bool __stdcall FUN_004e9750(undefined4 * param_1)
 * body: 004e9750-004e9784
 */

bool FUN_004e9750(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 == 0) {
    return true;
  }
  if ((*(byte *)(iVar2 + 0xd) & 8) != 0) {
    return false;
  }
  bVar1 = FUN_004c1250(*param_1);
  return !bVar1;
}


