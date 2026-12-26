
/* ==== FUN_004b0130 @ 004b0130 ==== 
 * signature: undefined2 __stdcall FUN_004b0130(int param_1, undefined4 param_2)
 * body: 004b0130-004b01ae
 */

undefined2 FUN_004b0130(int param_1,undefined4 param_2)

{
  bool bVar1;
  short sStack_2;
  
  if (DAT_0051258a == '\0') {
    return 0;
  }
  if (*(short *)(param_1 + 0x2a) != 0) {
    return 0;
  }
  bVar1 = FUN_00407fb0(param_2,&sStack_2);
  if (!bVar1) {
    return DAT_005125be;
  }
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    DAT_005125be = 0xffd5;
    return 0xffd5;
  }
  FUN_00407db0(param_2,sStack_2);
  return 0;
}


