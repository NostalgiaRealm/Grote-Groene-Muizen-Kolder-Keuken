
/* ==== FUN_1358_0226 @ 1358:0226 ==== 
 * signature: undefined __stdcall16far FUN_1358_0226(void)
 * body: 1358:0226-1358:03c4;1358:03c6-1358:0494
 */

void __stdcall16far FUN_1358_0226(undefined4 param_1,int *param_2,byte param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 local_12;
  int local_e;
  int iStack_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = 0x1610;
  uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar5 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar5 + 0x68), *(long *)((int)uVar2 + 0xc) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar5 = (int)uVar2;
    if ((*(int *)(iVar5 + 0xc) != 0x496) || (*(int *)(iVar5 + 0xe) != 0x1358)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 0xc)
      ;
      (*(code *)*puVar1)();
      return;
    }
  }
  if (((int *)param_2)[2] <= *param_2) {
    return;
  }
  if (((int *)param_2)[3] <= ((int *)param_2)[1]) {
    return;
  }
  iVar5 = ((int *)param_2)[3] - ((int *)param_2)[1];
  if ((iVar5 < param_1._2_2_) || (param_1._2_2_ < 1)) {
    param_1 = CONCAT22(iVar5,(int)param_1);
  }
  if ((((int *)param_2)[2] - *param_2 < (int)param_1) || ((int)param_1 < 1)) {
    param_1 = CONCAT22(param_1._2_2_,((int *)param_2)[2] - *param_2);
  }
  local_a = param_1;
  if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42) < 0) {
LAB_1358_02f5:
    if (param_3 != 0) goto LAB_1358_0414;
  }
  else {
    uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1610_07f2;
    if (((*(int *)(iVar5 + 0x102) == 0) || (*(int *)(iVar5 + 0xe6) != 0)) ||
       (*(int *)(iVar5 + 0xe8) != 0)) goto LAB_1358_02f5;
  }
  uVar4 = (ulong)param_2 & 0xffff;
  local_12 = *(undefined4 *)param_2;
  iStack_c = (int)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
  local_e = (int)*(undefined4 *)((int *)param_2 + 2);
  _local_e = CONCAT22(iStack_c + -1,local_e + -1);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    uVar3 = FUN_1360_046a(&local_12,unaff_SS);
    uVar4 = (ulong)uVar3;
    if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xc) != 0) {
      uVar3 = FUN_1360_0876(&param_1,unaff_SS,(int)&param_1 + 2,unaff_SS);
      uVar4 = (ulong)uVar3;
    }
  }
  if ((iStack_c - local_12._2_2_ < param_1._2_2_) || (param_1._2_2_ < 1)) {
    param_1 = CONCAT22(iStack_c - local_12._2_2_,(int)param_1);
  }
  if ((local_e - (int)local_12 < (int)param_1) || ((int)param_1 < 1)) {
    param_1 = CONCAT22(param_1._2_2_,local_e - (int)local_12);
  }
  FUN_1070_0544(0,(int)CONCAT31((int3)(uVar4 >> 8),param_3),(int)local_12,local_12._2_2_,local_e,
                iStack_c);
  if (param_3 == 0) {
    FUN_1358_0096(local_a,param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),(int)local_12,
                  (int)((ulong)local_12 >> 0x10),(int)_local_e,(int)((ulong)_local_e >> 0x10));
  }
  else {
    if (param_3 == 1) {
      local_6 = *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x36);
      local_4 = 0;
    }
    else if (param_3 == 2) {
      local_6 = 0xd;
      local_4 = 1;
    }
    else if (param_3 == 3) {
      local_6 = 6;
      local_4 = 0xffff;
    }
    else if (param_3 == 4) {
      local_6 = 0xd;
      local_4 = 2;
    }
    if (*(int *)&DAT_1610_1454 != 0) {
      local_6 = 0xd;
    }
    FUN_1358_0000((int)param_1,(int)((ulong)param_1 >> 0x10),&local_12,unaff_SS,local_4,local_6);
  }
  if (*(int *)&DAT_1610_1454 != 0) {
    FUN_1178_0332(0,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38));
  }
LAB_1358_0414:
  uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1610_2944;
  if (((*(long *)(iVar5 + 0x5c) != 0) && (*(long *)(iVar5 + 0x60) == 0)) &&
     (iVar5 = FUN_1308_1146(uVar7), iVar5 != 0)) {
    FUN_1308_1344(param_3);
    if ((*(int *)0x90b0 != local_a._2_2_) || (*(int *)0x90ae != (int)local_a)) {
      FUN_1308_0da0(4,0xb);
      FUN_1308_0ef2(&local_a,unaff_SS,4);
      FUN_1308_0e36();
      *(undefined4 *)0x90ae = local_a;
    }
    FUN_1308_0f7a((int *)param_2,(int)((ulong)param_2 >> 0x10),param_3 | 0x40);
  }
  return;
}


