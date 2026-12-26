
/* ==== FUN_1280_0702 @ 1280:0702 ==== 
 * signature: undefined __stdcall16far FUN_1280_0702(void)
 * body: 1280:0702-1280:0868;1280:086a-1280:0968;1280:096a-1280:097a
 */

uint __stdcall16far FUN_1280_0702(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  byte extraout_AH;
  uint uVar3;
  uint extraout_DX;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 local_25a [278];
  undefined1 local_144 [262];
  undefined1 local_3e [16];
  undefined4 local_2e;
  int local_2a;
  uint local_28;
  undefined4 local_22;
  undefined4 *local_1e;
  undefined4 local_1a;
  undefined1 local_15;
  undefined2 local_12;
  long local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_15 = 0;
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == -1) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_1;
    uVar6 = DAT_1610_29f0._2_2_;
    puVar1 = (undefined4 *)((int)DAT_1610_29f0 + 0x72);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)((int)DAT_1610_29f0 + 0x6e);
    *(undefined4 *)(iVar4 + 0x38) = *puVar1;
LAB_1280_0737:
    FUN_1280_062c(param_1);
    return (uint)CONCAT31((uint3)extraout_AH,1);
  }
  FUN_1280_0478(param_1);
  FUN_1170_10a6(local_144,unaff_SS,
                *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x20));
  local_10 = FUN_11b8_1ef0(0,local_25a,unaff_SS,local_144,unaff_SS);
  uVar3 = (uint)((ulong)local_10 >> 0x10) | (uint)local_10;
  if (uVar3 == 0) {
    cVar2 = FUN_11c0_0ee0(1,0x2001a,local_144,unaff_SS,local_25a,unaff_SS);
    uVar3 = extraout_DX;
    if (cVar2 == '\0') {
      FUN_1570_0098();
      FUN_1530_16bc(*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14));
      goto LAB_1280_096a;
    }
  }
  iVar4 = FUN_1280_014e();
  local_c = CONCAT22(uVar3,iVar4);
  if (uVar3 != 0 || iVar4 != 0) {
    local_2e = 0;
    local_2a = iVar4;
    local_28 = uVar3;
    FUN_1168_07b6(local_3e,unaff_SS);
    FUN_1198_007a();
    local_1a = *(undefined4 *)0x74b0;
    local_8 = 0x200002;
    if (local_10 != 0) {
      local_8 = 0x240002;
    }
    FUN_11b0_0794(local_10,local_8,local_25a,unaff_SS);
    *(undefined4 *)0x74b0 = local_1a;
    iVar4 = DAT_1610_2d6a;
    local_4 = DAT_1610_2d6a;
    DAT_1610_2d6a = 0;
    if (iVar4 == 0) {
      uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      local_10 = *(long *)((int)DAT_1610_29f8 + 8);
      *(undefined4 *)((int)DAT_1610_29f8 + 8) = 0;
    }
    else {
      FUN_1570_0098();
    }
    *(undefined4 *)((int)DAT_1610_29f0 + 0x66) = 0;
    FUN_11a8_1032(DAT_1610_2a20);
    DAT_1610_2a20 = 0;
    DAT_1610_29f8 = 0;
    *(undefined4 *)((int)DAT_1610_29f0 + 0x6a) = param_1;
    *(undefined4 *)((int)DAT_1610_29f0 + 0x7a) = local_22;
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_1;
    uVar6 = DAT_1610_29f0._2_2_;
    puVar1 = (undefined4 *)((int)DAT_1610_29f0 + 0x72);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)((int)DAT_1610_29f0 + 0x6e);
    *(undefined4 *)(iVar4 + 0x38) = *puVar1;
    if (*(long *)((int)DAT_1610_29f0 + 0x5e) != 0) {
      local_15 = FUN_1050_2096();
    }
    FUN_1168_0844(local_3e,unaff_SS);
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1610_2a20._0_2_ = (undefined4 *)local_1e;
                    /* WARNING: Ignoring partial resolution of indirect */
    DAT_1610_2a20._2_2_ = (int)((ulong)local_1e >> 0x10);
    DAT_1610_29f8 = *local_1e;
    if (local_4 == 0) {
      uVar7 = FUN_12c8_009c();
      local_12 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar4 = *param_1;
      local_4 = ((int *)param_1)[1];
      *(undefined4 *)(iVar4 + 0x18) = local_c;
      *(undefined2 *)(iVar4 + 0x1c) = (int)uVar7;
      *(undefined2 *)(iVar4 + 0x1e) = local_12;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      goto LAB_1280_0737;
    }
  }
LAB_1280_096a:
  uVar3 = FUN_1280_0478(param_1);
  return uVar3 & 0xff00;
}


