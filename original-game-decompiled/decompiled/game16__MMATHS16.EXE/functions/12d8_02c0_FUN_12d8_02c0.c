
/* ==== FUN_12d8_02c0 @ 12d8:02c0 ==== 
 * signature: undefined __stdcall16far FUN_12d8_02c0(void)
 * body: 12d8:02c0-12d8:02db
 */

undefined4 __stdcall16far FUN_12d8_02c0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 4);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 10),*(undefined2 *)(iVar2 + 8));
}


