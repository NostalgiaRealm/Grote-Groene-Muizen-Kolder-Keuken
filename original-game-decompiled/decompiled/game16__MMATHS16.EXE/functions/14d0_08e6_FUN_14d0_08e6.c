
/* ==== FUN_14d0_08e6 @ 14d0:08e6 ==== 
 * signature: undefined __stdcall16far FUN_14d0_08e6(void)
 * body: 14d0:08e6-14d0:0929
 */

undefined4 __stdcall16far FUN_14d0_08e6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1078_14d4(param_1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar1 = (int)uVar3;
  if (*(long *)(iVar1 + 4) == 0) {
    uVar3 = FUN_1548_0000(DAT_1610_29fc);
    *(undefined2 *)(iVar1 + 4) = (int)uVar3;
    *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
  }
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}


