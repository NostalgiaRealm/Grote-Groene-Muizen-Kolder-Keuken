
/* ==== FUN_004c2eb0 @ 004c2eb0 ==== 
 * signature: undefined __stdcall FUN_004c2eb0(undefined4 * param_1, short * param_2, char param_3, int param_4)
 * body: 004c2eb0-004c2f2f
 */

void FUN_004c2eb0(undefined4 *param_1,short *param_2,char param_3,int param_4)

{
  FUN_004c2540(param_1,param_2,param_3);
  if (DAT_005125be == 0) {
    FUN_004c2e30(param_1,*param_2,*(int *)(param_2 + 5),param_4);
    if (DAT_005125be == 0) {
      FUN_004c2b70(param_1,*param_2,*(int *)(param_2 + 5));
      if (DAT_005125be == 0) {
        FUN_004c2c70(param_1,*param_2,*(int *)(param_2 + 5));
        if (DAT_005125be == 0) {
          FUN_004c2db0(param_1,*param_2,*(int *)(param_2 + 5));
        }
      }
    }
  }
  return;
}


