
/* ==== FUN_1568_0662 @ 1568:0662 ==== 
 * signature: undefined __stdcall16far FUN_1568_0662(void)
 * body: 1568:0662-1568:06c2;1568:06c4-1568:06cb
 */

undefined2 __stdcall16far FUN_1568_0662(undefined1 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  param_1[1] = 0;
  *param_1 = 0;
  iVar2 = FUN_1148_16ea(*(undefined2 *)((int)DAT_1610_29f8 + 0x16f4));
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if ((iVar2 <= *(int *)((int)DAT_1610_29f0 + 0x26)) &&
     (uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28),
     *(int *)((int)uVar1 + iVar2 * 4 + -4) == *(int *)((int)DAT_1610_29f8 + 0x16f4))) {
    FUN_11e0_043e(param_1,param_2,iVar2);
    return 1;
  }
  return 0;
}


