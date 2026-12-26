
/* ==== FUN_1568_086a @ 1568:086a ==== 
 * signature: undefined __stdcall16far FUN_1568_086a(void)
 * body: 1568:086a-1568:087e;1568:0880-1568:0896
 */

uint __stdcall16far FUN_1568_086a(undefined4 *param_1)

{
  undefined4 uVar1;
  uint in_AX;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(char *)((int)DAT_1610_29f8 + 0x16fb) == '\0') {
    return in_AX & 0xff00;
  }
  uVar1 = *param_1;
  *(undefined4 *)((int)DAT_1610_29f8 + 0x654) = uVar1;
  return (uint)CONCAT31((int3)((ulong)uVar1 >> 8),1);
}


