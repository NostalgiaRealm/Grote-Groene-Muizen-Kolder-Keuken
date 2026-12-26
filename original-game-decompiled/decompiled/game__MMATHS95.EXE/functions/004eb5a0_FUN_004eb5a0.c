
/* ==== FUN_004eb5a0 @ 004eb5a0 ==== 
 * signature: undefined4 __stdcall FUN_004eb5a0(undefined4 * param_1)
 * body: 004eb5a0-004eb5cd
 */

undefined4 FUN_004eb5a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004a0820(*param_1);
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_004a1640(iVar1);
  return uVar2;
}


