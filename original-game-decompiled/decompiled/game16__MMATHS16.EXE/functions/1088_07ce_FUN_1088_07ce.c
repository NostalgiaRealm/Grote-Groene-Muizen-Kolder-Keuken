
/* ==== FUN_1088_07ce @ 1088:07ce ==== 
 * signature: undefined __stdcall16far FUN_1088_07ce(void)
 * body: 1088:07ce-1088:07fb
 */

undefined4 __stdcall16far FUN_1088_07ce(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166;
  uVar3 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
  iVar1 = (int)*DAT_1610_0cc8;
  return CONCAT22(*(undefined2 *)(iVar1 + iVar2 + -0x140),*(undefined2 *)(iVar1 + iVar2 + -0x142));
}


