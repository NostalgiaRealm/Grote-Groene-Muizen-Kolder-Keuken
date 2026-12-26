
/* ==== FUN_004a0820 @ 004a0820 ==== 
 * signature: undefined2 __stdcall FUN_004a0820(undefined4 param_1)
 * body: 004a0820-004a0868
 */

undefined2 FUN_004a0820(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_004010c0(param_1);
  uVar3 = FUN_0049f3e0(*(uint *)(iVar2 + 0x20),'\x0f',2);
  if (uVar3 == 0) {
    uVar1 = FUN_004b0d10(iVar2,param_1);
    return uVar1;
  }
  if (uVar3 != 1) {
    return 0xff94;
  }
  uVar1 = FUN_004b0130(iVar2,param_1);
  return uVar1;
}


