
/* ==== FUN_004c2e30 @ 004c2e30 ==== 
 * signature: undefined __stdcall FUN_004c2e30(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 004c2e30-004c2ea7
 */

void FUN_004c2e30(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*DAT_0051a670 + -0x142 +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166);
  if (iVar1 == 0) {
    FUN_004c1040(param_1,0x4c637478,param_3);
    return;
  }
  iVar2 = FUN_004133b0(param_1,0x4c637478,param_3);
  if (iVar2 != -1) {
    DAT_005125be = FUN_004e8880(DAT_00512618,iVar1,(int)param_1,iVar2,param_4);
  }
  return;
}


