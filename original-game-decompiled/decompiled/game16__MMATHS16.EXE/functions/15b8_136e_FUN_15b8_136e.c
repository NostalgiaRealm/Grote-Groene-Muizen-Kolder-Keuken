
/* ==== FUN_15b8_136e @ 15b8:136e ==== 
 * signature: undefined __stdcall16far FUN_15b8_136e(void)
 * body: 15b8:136e-15b8:13b0
 */

undefined4 __stdcall16far FUN_15b8_136e(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 10) != 0 || *(int *)(iVar2 + 8) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 4);
    (*(code *)*puVar1)();
  }
  return CONCAT22(*(undefined2 *)(iVar2 + 10),*(undefined2 *)(iVar2 + 8));
}


