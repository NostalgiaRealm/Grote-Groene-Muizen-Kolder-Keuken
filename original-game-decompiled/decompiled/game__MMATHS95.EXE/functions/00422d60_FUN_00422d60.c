
/* ==== FUN_00422d60 @ 00422d60 ==== 
 * signature: undefined __stdcall FUN_00422d60(int * param_1, int * param_2, int * param_3, int param_4, int param_5)
 * body: 00422d60-0042312e
 */

void FUN_00422d60(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  short local_30;
  short local_2c;
  short local_2a;
  short local_28;
  undefined4 local_26;
  short local_22;
  short local_20;
  short local_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  int *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  undefined *local_4;
  
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    sVar6 = 0;
    iVar8 = 0;
    local_20 = 0;
    local_c = 0;
    local_26 = CONCAT22(0x7fff,(short)local_26);
  }
  else {
    uVar3 = FUN_00493620(param_2,param_4,param_5,&local_20,(short *)((int)&local_26 + 2));
    sVar6 = (short)uVar3;
    if (0 < local_20) {
      local_20 = local_20 + -1;
    }
    iVar8 = *param_2;
    local_c = *param_3;
  }
  iVar4 = FUN_004010e0((int)param_1);
  local_28 = (short)(iVar4 - 0x62U >> 1);
  if (*(short *)(*param_1 + 0x50) == -1) {
    local_10 = (int *)FUN_00415cc0(param_1);
  }
  else {
    local_10 = (int *)0x0;
  }
  *(undefined2 *)(*param_1 + 0x5e) = 0;
  if (*(int *)(*param_1 + 0x3e) == 0) {
    local_26 = local_26 & 0xffff0000;
  }
  else {
    uVar3 = FUN_004010e0(*(int *)(*param_1 + 0x3e));
    local_26 = CONCAT22(local_26._2_2_,(short)uVar3);
  }
  *(short *)(*param_1 + 0x3c) = (short)local_26;
  if ((short)local_26 < *(short *)(*param_1 + 0x20)) {
    *(short *)(*param_1 + 0x20) = (short)local_26;
  }
  if ((short)local_26 < *(short *)(*param_1 + 0x22)) {
    *(short *)(*param_1 + 0x22) = (short)local_26;
  }
  if (((0 < (short)local_26) && (*(int **)(*param_1 + 0x3e) != (int *)0x0)) &&
     (**(int **)(*param_1 + 0x3e) != 0)) {
    FUN_00417310(param_1,1);
    FUN_00417100(param_1,1,(undefined1 *)0x0);
    DAT_0050f43c = 0;
    if ((local_10 == (int *)0x0) || (*(short *)(*param_1 + 0x18) != -1)) {
      local_18 = (int *)0x0;
    }
    else {
      local_18 = *(int **)(*local_10 + 8);
      if (local_18 != (int *)0x0) {
        uVar5 = FUN_004010e0((int)local_18);
        local_2a = (short)(uVar5 >> 2);
        local_2c = 0;
      }
    }
    iVar4 = *param_1;
    if (*(short *)(iVar4 + 0x48) < 0) {
      local_4 = (undefined *)0x0;
    }
    else {
      local_4 = *(undefined **)(iVar4 + 0x26);
    }
    local_8 = 0;
    local_30 = 0;
    local_22 = 0;
    local_1e = *(short *)(iVar4 + 6) - *(short *)(iVar4 + 2);
    uStack_1c = (undefined2)DAT_0050f43c;
    uStack_1a = (undefined2)((uint)DAT_0050f43c >> 0x10);
    uVar7 = 0;
    do {
      if (local_30 < local_20) {
        uVar1 = *(ushort *)(iVar8 + 2 + local_30 * 2);
        if (local_10 != (int *)0x0) {
          uVar3 = *(undefined4 *)(local_c + local_30 * 4);
          uStack_1c = (undefined2)uVar3;
          uStack_1a = (undefined2)((uint)uVar3 >> 0x10);
        }
      }
      else if (local_8 == 0) {
        uVar1 = FUN_004227c0(param_1,local_10,**(int **)(*param_1 + 0x3e),uVar7,(short)local_26,
                             local_1e,local_4);
        uVar3 = DAT_0050f464;
        if (((short)DAT_0050f43c != 0) && (DAT_0050f43c._2_2_ != 0)) {
          uVar3 = DAT_0050f43c;
        }
        uStack_1c = (undefined2)uVar3;
        uStack_1a = (undefined2)((uint)uVar3 >> 0x10);
        if (param_5 < (short)uVar1) {
          for (sVar2 = local_26._2_2_; sVar2 < sVar6; sVar2 = sVar2 + 1) {
            if (*(ushort *)(iVar8 + 2 + sVar2 * 2) == uVar1) {
              local_8 = 1;
              local_22 = sVar2 - local_30;
              break;
            }
          }
        }
      }
      else {
        iVar4 = (int)local_22;
        local_14 = (int)local_30;
        uVar1 = *(ushort *)(iVar8 + 2 + (local_14 + iVar4) * 2);
        if (local_10 != (int *)0x0) {
          uVar3 = *(undefined4 *)(local_c + (local_14 + iVar4) * 4);
          uStack_1c = (undefined2)uVar3;
          uStack_1a = (undefined2)((uint)uVar3 >> 0x10);
        }
        if ((iVar4 - sVar6) + local_14 == -1) {
          uVar1 = 0;
        }
      }
      if (local_28 <= local_30) {
        local_28 = local_28 + 0x40;
        FUN_0041ee20(param_1,local_28 * 2 + 0x62);
        uVar3 = FUN_00414730();
        if ((short)uVar3 != 0) goto LAB_00423113;
      }
      iVar4 = (int)local_30;
      local_30 = local_30 + 1;
      *(ushort *)(*param_1 + 0x60 + iVar4 * 2) = uVar7;
      if (local_18 != (int *)0x0) {
        if (local_2a <= local_2c) {
          local_2a = local_2a + 0x40;
          if (0x3fff < (int)local_2a + 1U) goto LAB_00423113;
          FUN_0041ee20(local_18,((int)local_2a + 1U) * 4);
          uVar3 = FUN_00414730();
          if ((short)uVar3 != 0) goto LAB_00423113;
        }
        iVar4 = (int)local_2c;
        local_2c = local_2c + 1;
        *(uint *)(*local_18 + iVar4 * 4) = CONCAT22(uStack_1a,uStack_1c);
        DAT_0050f43c = 0;
      }
      uVar7 = uVar1;
    } while (0 < (short)uVar1);
    *(short *)(*param_1 + 0x5e) = local_30;
    FUN_0041ee20(param_1,local_30 * 2 + 0x62);
    *(undefined2 *)(*param_1 + 0x60 + local_30 * 2) = *(undefined2 *)(*param_1 + 0x3c);
    if (local_18 != (int *)0x0) {
      FUN_0041ee20(local_18,local_2c * 4 + 4);
    }
LAB_00423113:
    FUN_00417100(param_1,0,(undefined1 *)0x0);
    FUN_00417310(param_1,0);
  }
  return;
}


