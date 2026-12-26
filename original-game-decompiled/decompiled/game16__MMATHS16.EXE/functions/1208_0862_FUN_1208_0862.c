
/* ==== FUN_1208_0862 @ 1208:0862 ==== 
 * signature: undefined __stdcall16far FUN_1208_0862(void)
 * body: 1208:0862-1208:0f0b
 */

/* WARNING: Removing unreachable block (ram,0x12080e17) */

uint * __stdcall16far FUN_1208_0862(int param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  uint *puVar7;
  undefined2 uVar8;
  uint local_46;
  uint local_44;
  undefined4 local_42;
  int local_3e;
  int local_3c;
  int local_3a;
  int local_38;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  uint *local_2a;
  int local_28;
  int local_26;
  uint local_24;
  int local_22;
  uint local_20;
  int local_1e;
  undefined4 local_1c;
  undefined2 *local_18;
  int local_16;
  uint local_14;
  uint local_12;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  int local_6;
  
  local_2e = (uint *)0x0;
  local_2a = (uint *)0x0;
  local_28 = 0;
  local_36 = (undefined2 *)0x0;
  local_c = (undefined4 *)0x0;
  local_3e = *(int *)((int)param_3 + 6);
  local_3c = *(int *)((int)param_3 + 8);
  local_3a = *(int *)((int)param_3 + 10);
  local_38 = *(int *)((int)param_3 + 0xc);
  local_26 = *(int *)((int)param_3 + 10) - *(int *)((int)param_3 + 6);
  local_1e = *(int *)((int)param_3 + 0xc) - *(int *)((int)param_3 + 8);
  local_8 = (uint *)0x0;
  local_6 = 0;
  local_1c = FUN_1128_04ea(0x6e60,0x1608,(int)param_3,param_3._2_2_);
  if (param_2 != 0) {
    FUN_1068_016e(0xffff,0xfff8,&local_3e,unaff_SS);
    local_38 = ((local_38 - local_3c) + 0xfU & 0xfff0) + local_3c;
  }
  local_22 = FUN_1018_00d4(1,local_1e);
  FUN_1080_0d80(&local_24,unaff_SS,local_38 - local_3c,1);
  uVar6 = FUN_1008_0172(local_24,(int)local_24 >> 0xf,local_3a - local_3e,local_3a - local_3e >> 0xf
                       );
  local_2e = (uint *)FUN_1138_0044(uVar6);
  iVar5 = (int)((ulong)local_2e >> 0x10);
  if (local_2e == (uint *)0x0) goto LAB_1208_0ded;
  if (param_1 == 0) {
    FUN_1080_0d80(&local_20,unaff_SS,local_1e,1);
    local_14 = *local_2e;
    local_12 = ((uint *)local_2e)[1];
  }
  else {
    local_8 = (uint *)FUN_1060_0590();
    local_6 = iVar5;
    if ((local_8 == (uint *)0x0) && (iVar5 == 0)) goto LAB_1208_0ded;
    local_32 = FUN_1008_0172(local_22,local_22 >> 0xf,local_26,local_26 >> 0xf);
    local_36 = (undefined2 *)FUN_1130_05c4(local_32 + 0x31);
    if (local_36 == (undefined2 *)0x0) goto LAB_1208_0ded;
    puVar1 = (undefined2 *)*local_36;
    iVar5 = ((undefined2 *)local_36)[1];
    local_10 = (undefined2 *)CONCAT22(iVar5,puVar1);
    local_18 = puVar1 + 0x18;
    local_16 = (uint)((undefined2 *)0xfff7 < puVar1 + 0x14) * 0x1000 + iVar5;
    local_42 = (undefined2 *)CONCAT22(iVar5,puVar1 + 0x14);
    *local_10 = 0x28;
    puVar1[1] = 0;
    puVar1[2] = local_1e;
    puVar1[3] = local_1e >> 0xf;
    puVar1[4] = local_26;
    puVar1[5] = local_26 >> 0xf;
    puVar1[6] = 1;
    puVar1[7] = 1;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = (undefined2)local_32;
    puVar1[0xb] = local_32._2_2_;
    puVar1[0xc] = 0xaf0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0xaf0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 2;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    *(undefined1 *)(puVar1 + 0x15) = 0;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
    *(undefined1 *)local_42 = 0;
    *(undefined1 *)(puVar1 + 0x17) = 0xff;
    *(undefined1 *)((int)puVar1 + 0x2d) = 0xff;
    *(undefined1 *)(puVar1 + 0x16) = 0xff;
    FUN_11c0_0461(0,local_36,*(undefined2 *)((int)local_1c + 6),*(undefined2 *)((int)local_1c + 8),
                  *(undefined2 *)((int)local_1c + 10),*(undefined2 *)((int)local_1c + 0xc),local_8,
                  local_6);
    local_20 = -local_22;
    uVar4 = (uint)(local_32 + ZEXT24(local_18));
    local_14 = local_20 + uVar4;
    local_12 = (((int)local_20 >> 0xf) + (uint)CARRY2(local_20,uVar4)) * 0x1000 +
               (int)(local_32 + ZEXT24(local_18) >> 0x10) * 0x1000 + local_16;
  }
  if (param_2 == 0) {
    local_c = (undefined4 *)FUN_1208_0f98(0,local_3e,local_3c,local_3a,local_38);
    uVar4 = ((uint *)local_2e)[1];
    puVar2 = (uint *)*local_c;
    *puVar2 = *local_2e;
    ((uint *)puVar2)[1] = uVar4;
    FUN_1208_0738(local_3e,local_3c,local_3a,local_38,local_3e,local_3c,local_3a,local_38,
                  *(undefined2 *)local_c,*(undefined2 *)((int)(undefined4 *)local_c + 2),local_1c);
    puVar3 = (undefined2 *)*local_c;
    *puVar3 = 0x7fff;
    ((undefined2 *)puVar3)[1] = 0;
    local_46 = *local_2e;
    local_44 = ((uint *)local_2e)[1];
  }
  else {
    local_c = (undefined4 *)FUN_1208_0f98(1,local_3e,local_3c,local_3a,local_38);
    if (local_c == (undefined4 *)0x0) goto LAB_1208_0ded;
    FUN_1208_0738(*(undefined2 *)((int)param_3 + 6),*(undefined2 *)((int)param_3 + 8),
                  *(undefined2 *)((int)param_3 + 10),*(undefined2 *)((int)param_3 + 0xc),
                  *(undefined2 *)((int)param_3 + 6),*(undefined2 *)((int)param_3 + 8),
                  *(undefined2 *)((int)param_3 + 10),*(undefined2 *)((int)param_3 + 0xc),
                  *(undefined2 *)local_c,*(undefined2 *)((int)(undefined4 *)local_c + 2),local_1c);
    puVar3 = (undefined2 *)*local_c;
    FUN_1208_0f0c(0,0,0,local_3a - local_3e,*(int *)((int)*local_c + 4) / 2,local_24,
                  *(undefined2 *)((int)*local_c + 4),*local_2e,((uint *)local_2e)[1],*puVar3,
                  ((undefined2 *)puVar3)[1]);
    uVar4 = local_24 + *local_2e;
    local_46 = uVar4 + 1;
    local_44 = (uint)(0xfffe < uVar4) * 0x1000 +
               (((int)local_24 >> 0xf) + (uint)CARRY2(local_24,*local_2e)) * 0x1000 +
               ((uint *)local_2e)[1];
  }
  if (param_1 == param_2) {
    FUN_1218_07a5(local_26,local_24,local_46,local_44,local_20,local_14,local_12);
  }
  else {
    FUN_10f8_0aca(local_26,local_24,local_46,local_44,local_20,local_14,local_12);
  }
  if ((param_2 != 0) && (param_1 == 0)) {
    puVar7 = (uint *)local_2e;
    uVar8 = local_2e._2_2_;
    uVar6 = FUN_1008_0172(local_20,(int)local_20 >> 0xf,local_26,local_26 >> 0xf);
    FUN_10c0_0324(uVar6,puVar7,uVar8);
  }
  if (param_1 == 0) {
    local_2a = (uint *)local_2e;
    local_28 = local_2e._2_2_;
  }
  else {
    local_2a = local_8;
    local_28 = local_6;
  }
LAB_1208_0ded:
  if (((undefined4 *)local_c != (undefined4 *)0x0) || (local_c._2_2_ != 0)) {
    if (*(int *)((int)*local_c + 2) != 0) {
      puVar3 = (undefined2 *)*local_c;
      FUN_1138_005a(*puVar3,((undefined2 *)puVar3)[1]);
    }
    FUN_1080_09e4((undefined4 *)local_c,local_c._2_2_);
  }
  if ((param_1 != 0) && (((uint *)local_2e != (uint *)0x0 || (local_2e._2_2_ != 0)))) {
    FUN_1130_0c7c((uint *)local_2e,local_2e._2_2_);
    local_2e = (uint *)0x0;
  }
  if ((local_2a == (uint *)0x0) && (local_28 == 0)) {
    if ((local_8 != (uint *)0x0) || (local_6 != 0)) {
      FUN_1060_0d6e(local_8,local_6);
    }
    if (((uint *)local_2e != (uint *)0x0) || (local_2e._2_2_ != 0)) {
      FUN_1130_0c7c((uint *)local_2e,local_2e._2_2_);
    }
    if (((undefined2 *)local_36 != (undefined2 *)0x0) || (local_36._2_2_ != 0)) {
      FUN_1130_0c7c((undefined2 *)local_36,local_36._2_2_);
    }
  }
  return (uint *)CONCAT22(local_28,local_2a);
}


