
/* ==== FUN_004a1530 @ 004a1530 ==== 
 * signature: undefined4 __stdcall FUN_004a1530(undefined4 param_1)
 * body: 004a1530-004a1576
 */

undefined4 FUN_004a1530(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_004a0820(param_1);
  iVar1 = FUN_004010c0(param_1);
  uVar2 = FUN_0049f3e0(*(uint *)(iVar1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    uVar3 = FUN_004b0f50(iVar1);
    return uVar3;
  }
  if (uVar2 != 1) {
    return 0;
  }
  uVar3 = FUN_004b02f0(iVar1);
  return uVar3;
}


