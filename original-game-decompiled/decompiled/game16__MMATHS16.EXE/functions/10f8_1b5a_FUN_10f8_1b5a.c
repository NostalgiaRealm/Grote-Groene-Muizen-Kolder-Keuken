
/* ==== FUN_10f8_1b5a @ 10f8:1b5a ==== 
 * signature: undefined __stdcall16far FUN_10f8_1b5a(void)
 * body: 10f8:1b5a-10f8:1c24;10f8:1c26-10f8:1cc4;10f8:1cc6-10f8:1cda;10f8:1cdc-10f8:1e48;10f8:1e4a-10f8:1e84
 */

void __stdcall16far FUN_10f8_1b5a(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int iVar9;
  undefined2 uVar10;
  undefined1 local_1a [4];
  undefined4 local_16;
  long local_12;
  undefined1 local_c;
  byte local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar10 = 0x1610;
  local_a = 0x1ffff;
  uVar8 = 0x1220;
  iVar9 = param_3._2_2_;
  FUN_1220_05fa(&local_c,unaff_SS,&local_12,unaff_SS,param_3._2_2_);
  lVar4 = CONCAT22(local_6._2_2_,(undefined2)local_6);
  if ((uint)param_3 == 5) {
    if ((((*(int *)&DAT_1610_0116 != 0) && (local_12 == *(long *)&DAT_1610_011a)) ||
        ((*(int *)&DAT_1610_0928 != 0 && (local_12 == *(long *)&DAT_1610_092a)))) ||
       ((*(int *)&DAT_1610_0930 != 0 && (param_3._2_2_ == *(int *)&DAT_1610_0932))))
    goto LAB_10f8_1e19;
    local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
    if ((*(int *)&DAT_1610_0934 == 0) && (local_6 = lVar4, *(int *)&DAT_1610_0928 == 0)) {
      uVar8 = 0x1380;
      local_6 = FUN_1380_05b8();
      if (local_6 != 0) {
        uVar3 = *(undefined4 *)*(undefined4 *)((int)local_12 + 0x82);
        pbVar1 = (byte *)((int)uVar3 + 0x14);
        *pbVar1 = *pbVar1 | 1;
        FUN_1310_049c(5);
        uVar8 = 0x1278;
        FUN_1278_0f66();
        if ((param_2._2_2_ == 2) || (param_2._2_2_ == 1)) {
          uVar8 = 0x12a0;
          FUN_12a0_0502((int)local_12,(int)((ulong)local_12 >> 0x10),0xd);
        }
      }
    }
  }
  else {
    if (5 < (uint)param_3) {
      if ((uint)param_3 == 0x14) {
        if ((*(int *)0x516 == 0) && (*(int *)&DAT_1610_0926 == 0)) {
          local_a = CONCAT22(local_a._2_2_,2);
        }
        else {
          local_a = local_a & 0xffff;
        }
        if ((*(int *)&DAT_1610_0116 != 0) && (local_12 == *(long *)&DAT_1610_011a)) {
          local_a = CONCAT22(1,(int)local_a);
        }
      }
      else if ((0xff < (uint)param_3 - 0x14) && ((uint)param_3 - 0x114 < 2)) {
        if (param_2._2_2_ == 8) {
          uVar8 = 0x12f8;
          FUN_12f8_11d0();
          *(undefined2 *)0xe4 = 0;
        }
        else {
          *(long *)0xd6 = local_12;
          *(int *)0xdc = param_2._2_2_;
          *(undefined2 *)0xda = (undefined2)param_2;
          if ((param_2._2_2_ == 4) || (param_2._2_2_ == 5)) {
            *(undefined2 *)0xe6 = param_1;
          }
          if (*(int *)0xe4 == 0) {
            iVar9 = 1;
            FUN_12a0_0502(0,0,1);
            if (((((*(int *)0xdc == 0) || (*(int *)0xdc == 1)) || (*(int *)0xdc == 6)) ||
                ((*(int *)0xdc == 7 || (*(int *)0xdc == 2)))) || (*(int *)0xdc == 3)) {
              iVar9 = *(int *)0xda;
              SENDMESSAGE(0x12a0,0,0,0x1f);
            }
            *(undefined2 *)0xe4 = 1;
            FUN_12f8_098e(local_1a,unaff_SS,*(undefined4 *)0xd6,(int)*(undefined4 *)&DAT_1610_28f0,
                          (int)((ulong)*(undefined4 *)&DAT_1610_28f0 >> 0x10));
            uVar8 = 0x12f8;
            FUN_12f8_1202(0xffffffff,local_1a._0_2_,local_1a._2_2_);
          }
          if (*(long *)&DAT_1610_00e8 != 0) {
            if ((*(long *)0xe0 != 0) && (*(int *)0xde == 0x81)) {
              iVar5 = *(int *)0xe6;
              puVar2 = (undefined4 *)*(undefined2 *)0xe0;
              local_6._2_2_ = *(undefined2 *)0xe2;
              if (iVar5 < *(int *)((int)*puVar2 + 0x14)) {
                iVar5 = *(int *)((int)*puVar2 + 0x14);
              }
              uVar7 = (undefined2)((ulong)*puVar2 >> 0x10);
              iVar6 = (int)*puVar2;
              if (*(int *)(iVar6 + 0x16) < iVar5) {
                iVar5 = *(int *)(iVar6 + 0x16);
              }
              *(int *)(iVar6 + 0x12) = iVar5;
            }
            (**(code **)(undefined4 *)&DAT_1610_00e8)
                      (uVar8,*(undefined2 *)0xde,(int)*(undefined4 *)0xe0,
                       (int)((ulong)*(undefined4 *)0xe0 >> 0x10),iVar9,uVar10);
          }
        }
        lVar4 = CONCAT22(local_6._2_2_,(undefined2)local_6);
        local_a = local_a & 0xffff;
      }
      goto LAB_10f8_1e19;
    }
    if ((((uint)param_3 != 3) ||
        ((*(int *)&DAT_1610_0928 != 0 && (local_12 == *(long *)&DAT_1610_092a)))) ||
       ((*(int *)&DAT_1610_0930 != 0 && (param_3._2_2_ == *(int *)&DAT_1610_0932))))
    goto LAB_10f8_1e19;
    local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
    if (*(int *)&DAT_1610_0934 == 0) {
      local_16 = 0;
      CLIENTTOSCREEN();
      uVar8 = 0x1278;
      FUN_1278_0ed2(local_16._2_2_,(int)local_16,(int)local_12,(int)((ulong)local_12 >> 0x10));
      local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
      if (*(long *)0x91e == 0) {
        *(long *)0x91e = local_12;
        *(long *)0x922 = local_12;
        uVar8 = 0x1310;
        FUN_1310_049c(4);
        local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
      }
    }
  }
  lVar4 = local_6;
  if (*(int *)&DAT_1610_0926 == 0) {
    local_a = CONCAT22(local_a._2_2_,2);
  }
LAB_10f8_1e19:
  local_6 = lVar4;
  if ((int)local_a != -1) {
    uVar8 = 0x10e0;
    FUN_10e0_0be4((int)local_a);
  }
  if (local_a._2_2_ == 0) {
    return;
  }
  if ((local_b & 2) != 0) {
    DEFMDICHILDPROC(uVar8,param_1,param_2,(uint)param_3);
    return;
  }
  if ((local_b & 0x80) == 0) {
    DEFWINDOWPROC(uVar8,param_1,param_2,(uint)param_3);
    return;
  }
  DEFDLGPROC(uVar8,param_1,param_2,(uint)param_3);
  return;
}


