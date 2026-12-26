
/* ==== FUN_00448960 @ 00448960 ==== 
 * signature: undefined4 __stdcall FUN_00448960(void)
 * body: 00448960-00448974
 */

undefined4 FUN_00448960(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *DAT_0051080c;
  uVar1 = *(undefined2 *)(iVar2 + 0x12 + *(short *)(iVar2 + 8) * 4);
  uVar3 = (uint)DAT_0051080c >> 0x10;
  *(int *)(iVar2 + 8) = *(short *)(iVar2 + 8) + -1;
  return CONCAT22((short)uVar3,uVar1);
}


