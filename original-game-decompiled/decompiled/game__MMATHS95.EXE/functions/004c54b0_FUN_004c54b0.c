
/* ==== FUN_004c54b0 @ 004c54b0 ==== 
 * signature: undefined __stdcall FUN_004c54b0(undefined4 * param_1, undefined4 * param_2, short param_3, int * param_4, short * param_5, char param_6)
 * body: 004c54b0-004c5583
 */

void FUN_004c54b0(undefined4 *param_1,undefined4 *param_2,short param_3,int *param_4,short *param_5,
                 char param_6)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  
  psVar3 = param_5;
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    psVar3[0] = 0;
    psVar3[1] = 0;
    psVar3 = psVar3 + 2;
  }
  *psVar3 = 0;
  *param_5 = param_3;
  if (param_3 < 2) {
    if ((param_6 == '\0') || (FUN_004c8710(param_2,param_1), DAT_005125be == 0)) {
      param_5[3] = 0;
      param_5[4] = 0;
      param_5[0x3b] = 0;
      param_5[0x3c] = 0;
      FUN_00401700((undefined4 *)(param_5 + 1));
      FUN_0048f180(param_5 + 5);
    }
  }
  else if ((param_6 == '\0') || (FUN_004c8650(param_3,param_2,param_1), DAT_005125be == 0)) {
    if ((1 < param_3) && (param_3 < 9)) {
      *(int **)(*(int *)param_1[1] + 0x2a) = param_4;
    }
    uVar1 = FUN_00402550();
    *(undefined4 *)(param_5 + 3) = uVar1;
    uVar1 = FUN_004c5450(param_3,param_4);
    *(undefined4 *)(param_5 + 0x3b) = uVar1;
    FUN_00402530(uVar1);
    FUN_00401700((undefined4 *)(param_5 + 1));
    FUN_0044ba40(param_5 + 5);
    return;
  }
  return;
}


