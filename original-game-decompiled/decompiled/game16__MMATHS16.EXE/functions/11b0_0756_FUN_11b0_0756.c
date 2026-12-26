
/* ==== FUN_11b0_0756 @ 11b0:0756 ==== 
 * signature: undefined __stdcall16far FUN_11b0_0756(void)
 * body: 11b0:0756-11b0:0793
 */

undefined2 __stdcall16far
FUN_11b0_0756(undefined1 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  *param_1 = 0;
  if (*(int *)((int)*param_3 + 2) == 0x163c) {
    *param_1 = 1;
    uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(iVar1 + 0x24);
  }
  return 0;
}


