
/* ==== FUN_0040b010 @ 0040b010 ==== 
 * signature: undefined __stdcall FUN_0040b010(undefined4 * param_1)
 * body: 0040b010-0040b040
 */

void FUN_0040b010(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  piVar2 = (int *)((int)param_1 + 0xe);
  *param_1 = 0xffff;
  *(undefined4 *)((int)param_1 + 10) = 0;
  iVar1 = *piVar2;
  while (iVar1 != -1) {
    piVar2 = (int *)((int)piVar2 + 0xe);
    iVar1 = *piVar2;
  }
  *(undefined1 *)((int)piVar2 + -0x382) = 0;
  return;
}


