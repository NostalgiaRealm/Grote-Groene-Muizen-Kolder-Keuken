
/* ==== FUN_004a97d0 @ 004a97d0 ==== 
 * signature: undefined2 __stdcall FUN_004a97d0(int * param_1)
 * body: 004a97d0-004a982d
 */

undefined2 FUN_004a97d0(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((uint *)param_1[1] != (uint *)0x0) {
    FUN_00436df0((uint *)param_1[1]);
    iVar3 = param_1[7];
    if (0 < iVar3) {
      iVar1 = iVar3 + -8 + *(int *)param_1[1];
      iVar3 = *(int *)(*(int *)param_1[1] + 8) - iVar3;
      *(int *)(iVar1 + 4) = iVar3;
      uVar4 = FUN_00421bc0(iVar3);
      *(undefined4 *)(iVar1 + 4) = uVar4;
    }
    return 0;
  }
  if (param_1[2] != 0) {
    return 0;
  }
  if (*param_1 != 0) {
    uVar2 = FUN_00437060(*param_1);
    return uVar2;
  }
  return 0;
}


