
/* ==== FUN_1218_0230 @ 1218:0230 ==== 
 * signature: undefined __stdcall16far FUN_1218_0230(void)
 * body: 1218:0230-1218:052e
 */

void __stdcall16far
FUN_1218_0230(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 param_5,int param_6,int param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  int local_24;
  int local_22;
  long local_20;
  undefined4 local_1c;
  long local_18;
  int *local_14;
  int local_10;
  undefined4 local_e;
  undefined1 local_a [4];
  int iStack_6;
  uint local_4;
  
  iVar3 = param_6;
  iVar6 = (int)param_5;
  local_4 = param_8 & 0xfff0;
  local_14 = (int *)FUN_1218_0158(&local_10,unaff_SS,(int)param_5,(int)((ulong)param_5 >> 0x10),
                                  &param_1,unaff_SS,param_6,param_7,local_4,param_8 & 0xf);
  if (local_14 != (int *)0x0) {
    local_18 = 0;
    unique0x100003a7 = local_14;
    if (local_10 == 2) {
      local_20 = FUN_1068_0574(local_14);
    }
    else {
      local_20 = FUN_1018_045e(local_14);
    }
    uVar5 = (uint)(*(int *)(iVar6 + 2) < 0);
    local_24 = (uint)local_20 - uVar5;
    local_22 = (int)((ulong)local_20 >> 0x10) - (uint)((uint)local_20 < uVar5);
    local_1c = CONCAT22(local_22,local_24);
    if (param_7 != 0 || iVar3 != 0) {
      FUN_10a0_14be(&local_24,unaff_SS,*(undefined4 *)local_14,&local_1c,unaff_SS,&local_18,unaff_SS
                    ,iVar3,param_7);
      FUN_1240_08d2(0xd,local_10,&local_14,unaff_SS,&local_20,unaff_SS,&local_1c,unaff_SS,&local_18,
                    unaff_SS,iVar3 + 0x24,param_7);
      FUN_1240_08d2(CONCAT11((char)((uint)&local_14 >> 8),*(undefined1 *)0x8856),local_10,&local_14,
                    unaff_SS,&local_20,unaff_SS,&local_1c,unaff_SS,&local_18,unaff_SS,iVar3 + 0x18,
                    param_7);
      FUN_1240_08d2(0x20,local_10,&local_14,unaff_SS,&local_20,unaff_SS,&local_1c,unaff_SS,&local_18
                    ,unaff_SS,iVar3,param_7);
    }
    FUN_10a8_19bc(&param_1,unaff_SS);
    uVar2 = param_4;
    puVar1 = param_3;
    if (local_4 == 0x20) {
      local_18 = local_1c;
    }
    else if (local_4 == 0x30) {
      local_1c = local_18;
    }
    if (0 < *(int *)(iVar6 + 2)) {
      if (stack0xfff8 != local_14) {
        FUN_10d8_0cb6();
      }
      cVar4 = FUN_10d8_0e02(puVar1,uVar2,local_1c,local_18,iVar6,(int)((ulong)param_5 >> 0x10));
      if (cVar4 != '\0') goto LAB_1218_03e3;
    }
    local_a = (undefined1  [4])(local_1c - local_18);
    uVar7 = FUN_1068_0574(puVar1,uVar2);
    uVar5 = (int)uVar7 - 1;
    iVar6 = (int)((ulong)uVar7 >> 0x10) - (uint)((int)uVar7 == 0);
    local_e = CONCAT22(iVar6,uVar5);
    iStack_6 = uVar5 - local_a._0_2_;
    local_4 = (iVar6 - local_a._2_2_) - (uint)(uVar5 < (uint)local_a._0_2_);
    if ((-1 < (int)local_4) && ((0 < (int)local_4 || (iStack_6 != 0)))) {
      if (local_10 == 2) {
        lVar8 = FUN_1078_0c6e();
      }
      else {
        lVar8 = FUN_1218_0a96(local_20 + CONCAT22(local_4,iStack_6),&local_14,unaff_SS);
      }
      local_a._2_2_ = (undefined2)((ulong)lVar8 >> 0x10);
      if (lVar8 == 0) {
LAB_1218_03e3:
        FUN_1058_0a5e(puVar1,uVar2);
        return;
      }
      FUN_1120_0d42(local_20 - local_1c,*local_14 + (int)local_1c + iStack_6,((int *)local_14)[1],
                    *local_14 + (int)local_1c,((int *)local_14)[1]);
    }
    FUN_1120_0d42(local_e,CONCAT22((int)((ulong)*(undefined4 *)local_14 >> 0x10),
                                   (int)*(undefined4 *)local_14 + (int)local_18),*puVar1);
    FUN_1058_0a5e(puVar1,uVar2);
    if ((int)local_4 < 0) {
      FUN_1120_0d42(local_20 - local_1c,*local_14 + (int)local_18 + (int)local_e,
                    ((int *)local_14)[1],*local_14 + (int)local_1c,((int *)local_14)[1]);
      if (local_10 == 2) {
        FUN_1078_0c6e();
      }
      else {
        FUN_1218_0a96(local_20 + CONCAT22(local_4,iStack_6),&local_14,unaff_SS);
      }
    }
    if (0 < *(int *)((int)param_5 + 2)) {
      FUN_10d8_0cb6();
    }
  }
  return;
}


