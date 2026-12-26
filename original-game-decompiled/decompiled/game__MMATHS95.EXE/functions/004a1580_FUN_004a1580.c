
/* ==== FUN_004a1580 @ 004a1580 ==== 
 * signature: int __stdcall FUN_004a1580(int param_1)
 * body: 004a1580-004a15b4
 */

int FUN_004a1580(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    iVar2 = FUN_004b0fc0(param_1);
    return iVar2;
  }
  if (uVar1 != 1) {
    return 0;
  }
  iVar2 = FUN_004b0310(param_1);
  return iVar2;
}


