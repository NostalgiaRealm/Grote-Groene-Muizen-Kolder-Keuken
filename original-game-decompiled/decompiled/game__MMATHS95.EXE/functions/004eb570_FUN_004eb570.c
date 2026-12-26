
/* ==== FUN_004eb570 @ 004eb570 ==== 
 * signature: undefined4 __stdcall FUN_004eb570(undefined4 * param_1)
 * body: 004eb570-004eb598
 */

undefined4 FUN_004eb570(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004a0820(*param_1);
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_004a1600(iVar1);
  return uVar2;
}


