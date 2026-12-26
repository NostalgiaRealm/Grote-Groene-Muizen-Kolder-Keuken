
/* ==== FUN_004eb480 @ 004eb480 ==== 
 * signature: undefined4 __stdcall FUN_004eb480(undefined4 * param_1)
 * body: 004eb480-004eb4cc
 */

undefined4 FUN_004eb480(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_004a0820(*param_1);
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0049f3e0(*(uint *)(iVar1 + 0x20),'\x0f',2);
  if (uVar2 != 0) {
    if (uVar2 != 1) {
      return 0;
    }
    return 0x23a;
  }
  return 0x23b;
}


