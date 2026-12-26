
/* ==== FUN_10f0_0470 @ 10f0:0470 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0470(void)
 * body: 10f0:0470-10f0:04ed
 */

void __stdcall16far FUN_10f0_0470(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_12;
  int local_10 [4];
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1010_0770(&local_12,unaff_SS,(int)param_1,uVar3);
  local_4 = local_12;
  local_6 = local_10[0];
  SCREENTOCLIENT(0x1010,&local_12,unaff_SS);
  uVar1 = (int)DAT_1610_07f2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  DAT_1610_07f2._0_2_ = (int)param_2;
  if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
    local_8 = DAT_1610_07f2._2_2_;
    DAT_1610_07f2._2_2_ = uVar2;
    FUN_1360_07bc(local_10,unaff_SS,&local_12,unaff_SS);
    DAT_1610_07f2._2_2_ = local_8;
  }
  DAT_1610_07f2._0_2_ = uVar1;
  FUN_1168_0758(local_10[0] - local_6,local_12 - local_4,(int)param_1,uVar3);
  return;
}


