
/* ==== FUN_004cbd10 @ 004cbd10 ==== 
 * signature: undefined __stdcall FUN_004cbd10(int param_1, uint * param_2)
 * body: 004cbd10-004cbd96
 */

void FUN_004cbd10(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (param_2 != (uint *)0x0) {
    iVar1 = FUN_00410d10(*(uint **)(param_1 + 8));
    if (0x62f < (uint)(iVar1 - *(int *)(param_1 + 4))) {
      iVar1 = FUN_00410d10(param_2);
      FUN_00412590(param_2,iVar1 + 0x4d2);
      uVar2 = FUN_00414730();
      if ((short)uVar2 == 0) {
        piVar3 = (int *)(*param_2 + iVar1);
        puVar4 = (undefined4 *)(param_1 + 0x648);
        puVar6 = (undefined4 *)((int)piVar3 + 0x22);
        for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        *piVar3 = (int)*(short *)(param_1 + 0x16f4);
        piVar3[1] = *(int *)(param_1 + 4);
        *(undefined2 *)(piVar3 + 8) = *(undefined2 *)(param_1 + 0x16f6);
        piVar5 = (int *)(param_1 + 0x12bc);
        piVar3 = piVar3 + 2;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar3 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
  return;
}


