
/* ==== FUN_004aec10 @ 004aec10 ==== 
 * signature: undefined2 __stdcall FUN_004aec10(int * param_1, short * param_2, int * param_3)
 * body: 004aec10-004aed4c
 */

undefined2 FUN_004aec10(int *param_1,short *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *local_4;
  
  uVar5 = 4;
  piVar1 = (int *)*param_1;
  piVar2 = piVar1;
  if ((((piVar1 != (int *)0x0) && (param_2 != (short *)0x0)) && (param_3 != (int *)0x0)) &&
     (piVar2 = piVar1 + 1, DAT_00519bbc == *piVar1)) {
    iVar4 = piVar1[1];
    local_4 = piVar1 + 3;
    piVar2 = local_4;
    if (DAT_00519bd8 == piVar1[2]) {
      uVar3 = FUN_004aebc0(&local_4,(int)piVar1 + iVar4 + (8 - (int)local_4),DAT_00519bd0);
      if ((uVar3 == 0xe) || (piVar2 = local_4, uVar3 == 0x10)) {
        *param_2 = (short)*local_4;
        piVar2 = (int *)((int)local_4 + 2);
        if (*param_2 == 1) {
          param_2[1] = *(short *)((int)local_4 + 2);
          *(int *)(param_2 + 2) = local_4[1];
          *(int *)(param_2 + 4) = local_4[2];
          param_2[6] = (short)local_4[3];
          if (0xe < uVar3) {
            param_2[7] = *(short *)((int)local_4 + 0xe);
          }
          uVar5 = 3;
          local_4 = (int *)((int)local_4 + 0xe + (uVar3 - 0xe));
          iVar4 = FUN_004aebc0(&local_4,(*param_1 - (int)local_4) + 8 + iVar4,DAT_00519bac);
          piVar2 = local_4;
          if (iVar4 != 0) {
            uVar5 = 0;
            *param_3 = iVar4;
          }
        }
      }
    }
  }
  local_4 = piVar2;
  *param_1 = (int)local_4;
  return uVar5;
}


