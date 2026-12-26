
/* ==== FUN_0049f450 @ 0049f450 ==== 
 * signature: undefined __stdcall FUN_0049f450(int * param_1)
 * body: 0049f450-0049f493
 */

void FUN_0049f450(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  if ((*(short *)(iVar1 + 0x1c) < 0) && (*(int **)(iVar1 + 0x18) != (int *)0x0)) {
    iVar2 = **(int **)(iVar1 + 0x18);
    uVar3 = *(undefined4 *)(iVar2 + 10);
    *(undefined4 *)(iVar1 + 0x1e) = *(undefined4 *)(iVar2 + 6);
    *(undefined4 *)(iVar1 + 0x22) = uVar3;
    *(undefined1 *)(iVar1 + 0x33) = *(undefined1 *)(**(int **)(iVar1 + 0x18) + 0x20);
    *(undefined2 *)(iVar1 + 0x1c) = *(undefined2 *)(**(int **)(iVar1 + 0x18) + 4);
  }
  return;
}


