
/* ==== FUN_00457f90 @ 00457f90 ==== 
 * signature: undefined __stdcall FUN_00457f90(int param_1, undefined4 * param_2)
 * body: 00457f90-00457fc8
 */

void FUN_00457f90(int param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined2 *)(param_1 + 0x24);
  *(undefined2 **)(param_1 + 6) = puVar1;
  if (DAT_00512ab0 == '\0') {
    FUN_0048f180(puVar1);
  }
  else {
    FUN_0044ba40(puVar1);
  }
  iVar2 = *(int *)(param_1 + 6);
  uVar3 = param_2[1];
  *(undefined4 *)(iVar2 + 0x10) = *param_2;
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  return;
}


