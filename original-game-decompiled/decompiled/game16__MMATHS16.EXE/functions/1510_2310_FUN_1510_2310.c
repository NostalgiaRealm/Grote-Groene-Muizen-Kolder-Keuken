
/* ==== FUN_1510_2310 @ 1510:2310 ==== 
 * signature: undefined __stdcall16far FUN_1510_2310(void)
 * body: 1510:2310-1510:237c
 */

void __stdcall16far FUN_1510_2310(undefined4 *param_1,int param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  puVar2 = (undefined4 *)*(undefined2 *)(iVar3 + 8);
  uVar4 = *(undefined2 *)(iVar3 + 10);
  uVar5 = (undefined2)((ulong)*puVar2 >> 0x10);
  iVar3 = (int)*puVar2;
  if (((undefined4 *)*(int *)(iVar3 + 0x1a) == param_1) && (*(int *)(iVar3 + 0x1c) == param_2)) {
    *(undefined4 *)((int)*puVar2 + 0x1a) = 0;
  }
  plVar1 = (long *)((int)*puVar2 + 0x28);
  *plVar1 = *plVar1 + -1;
  FUN_1228_1998(param_1,param_2);
  FUN_1058_0a5e(param_1,param_2);
  return;
}


