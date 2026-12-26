
/* ==== FUN_004c1600 @ 004c1600 ==== 
 * signature: undefined __stdcall FUN_004c1600(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 004c1600-004c1693
 */

void FUN_004c1600(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  uint uVar1;
  
  FUN_004c0ff0(param_1,0x4341532a,param_3);
  FUN_004c0ff0(param_1,0x4c637478,param_3);
  FUN_004c0ff0(param_1,0x466d6170,param_3);
  FUN_004c0ff0(param_1,0x43696e66,param_3);
  FUN_004c0ff0(param_1,0x63636c20,param_3);
  uVar1 = FUN_004e88e0(DAT_00512618,
                       *(int *)(*DAT_0051a670 + -0x142 +
                               *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166),
                       (int)param_1,param_4);
  DAT_005125be = (short)uVar1;
  return;
}


