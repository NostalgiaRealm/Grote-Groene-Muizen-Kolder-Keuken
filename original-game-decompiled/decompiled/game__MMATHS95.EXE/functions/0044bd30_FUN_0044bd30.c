
/* ==== FUN_0044bd30 @ 0044bd30 ==== 
 * signature: short __stdcall FUN_0044bd30(undefined4 * param_1)
 * body: 0044bd30-0044bd76
 */

short FUN_0044bd30(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_2;
  
  bVar1 = *(byte *)(*(int *)*param_1 + 0x1f);
  if ((bVar1 & 0x20) != 0) {
    return 0xff;
  }
  if ((bVar1 & 8) != 0) {
    iVar2 = FUN_00402710((int *)(*(int *)*param_1 + 0x1a));
    uStack_2 = (short)((uint)iVar2 >> 0x10);
    return uStack_2 + 0x80;
  }
  return 0;
}


