
/* ==== _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF @ 1000:bf90 ==== 
 * signature: undefined2 __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF(int param_1, undefined2 param_2)
 * body: 1000:bf90-1000:bfdc
 */

undefined2 __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(param_1 + 4) + 4);
  (*(code *)*puVar4)();
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 10);
  *(int *)(param_1 + 8) = uVar1 + 1;
  uVar3 = *(undefined2 *)(param_1 + 8);
  *(int *)(param_1 + 10) = iVar2 + (uint)(0xfffe < uVar1);
  return uVar3;
}


