
/* ==== FUN_0042d560 @ 0042d560 ==== 
 * signature: undefined __stdcall FUN_0042d560(undefined4 * param_1)
 * body: 0042d560-0042d5ad
 */

void FUN_0042d560(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      iVar1 = *(int *)*param_1 + -4 + sVar3 * 0x18;
      if (*(int *)(iVar1 + 8) < 1) {
        if (param_1[0xf] == 0) {
          param_1[0xf] = 0x3ff;
        }
        iVar2 = param_1[0xf];
        param_1[0xf] = iVar2 + 1;
        *(int *)(iVar1 + 8) = iVar2 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


