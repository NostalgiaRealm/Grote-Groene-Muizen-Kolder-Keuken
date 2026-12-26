
/* ==== FUN_004ef0f0 @ 004ef0f0 ==== 
 * signature: int __stdcall FUN_004ef0f0(undefined4 * param_1)
 * body: 004ef0f0-004ef121
 */

int FUN_004ef0f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_2;
  
  uVar1 = *param_1;
  iVar2 = FUN_004010c0(uVar1);
  uStack_2 = (short)((uint)uVar1 >> 0x10);
  if (uStack_2 == 0) {
    return 0;
  }
  iVar2 = FUN_00409f00((ushort *)(iVar2 + 0x1e));
  return iVar2;
}


