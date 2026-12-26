
/* ==== FUN_004eb7a0 @ 004eb7a0 ==== 
 * signature: undefined __stdcall FUN_004eb7a0(int * param_1)
 * body: 004eb7a0-004eb7e0
 */

void FUN_004eb7a0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = FUN_004052e0((int)param_1);
  if ((char)uVar1 != '\0') {
    FUN_004eb800((int)param_1);
  }
  FUN_00413410(param_1);
  piVar3 = param_1 + 6;
  piVar4 = param_1 + 0x192;
  for (iVar2 = 300; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(byte *)(param_1 + 0x5be) = *(byte *)(param_1 + 0x5be) | 4;
  *(undefined1 *)(param_1 + 0x5bf) = 1;
  return;
}


