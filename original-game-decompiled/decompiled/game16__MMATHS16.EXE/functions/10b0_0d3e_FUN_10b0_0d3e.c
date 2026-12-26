
/* ==== FUN_10b0_0d3e @ 10b0:0d3e ==== 
 * signature: undefined __stdcall16far FUN_10b0_0d3e(void)
 * body: 10b0:0d3e-10b0:0ec0;10b0:0ec2-10b0:0ed0;10b0:0ed2-10b0:1036
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_10b0_0d3e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 extraout_DX;
  undefined2 uVar7;
  undefined2 extraout_DX_00;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_48;
  undefined1 local_44 [30];
  undefined4 local_26;
  undefined4 uStack_22;
  undefined1 local_1e [4];
  undefined4 local_1a;
  char local_15;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int *local_c;
  uint local_a;
  uint local_8;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar8 = (int)param_3;
  if (*(int *)(iVar8 + 0x16) != 0) {
    local_4 = local_4 & 0xff;
    local_26 = *(undefined4 *)((int)param_2 + 0x12fc);
    uStack_22 = *(undefined4 *)((int)param_2 + 0x1300);
    local_8 = 6;
    iVar8 = 6;
    do {
      cVar2 = FUN_1020_0f0a(iVar8,&local_26,unaff_SS);
      if (cVar2 != '\0') {
        FUN_1010_0db0(local_44,unaff_SS,(int)param_2,param_2._2_2_,0,0,1,iVar8);
        FUN_1020_0ee6(iVar8,&local_26,unaff_SS);
        cVar2 = FUN_1020_0e50(&local_26,unaff_SS);
        if (cVar2 != '\0') break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x36);
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    iVar8 = (int)param_1;
    local_48 = (undefined4 *)CONCAT22(uVar9,(undefined4 *)(iVar8 + 0x20));
    uVar1 = *(undefined4 *)(iVar8 + 0x20);
    uVar5 = FUN_1050_2096(3,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    if ((uVar5 & 0xff) != *(uint *)(iVar8 + 0x2e)) {
      local_8 = param_2._2_2_;
      local_4 = param_2._2_2_;
      cVar2 = FUN_1050_2096(3,(int)*local_48,(int)((ulong)*local_48 >> 0x10));
      if (cVar2 == '\0') {
        puVar6 = (undefined4 *)FUN_1010_0024(local_6,0);
        uVar5 = local_8;
        *(undefined4 *)((int)param_2 + 0x64c) = *puVar6;
        puVar6 = (undefined4 *)FUN_1010_0024(&local_e,0);
        *(undefined4 *)((int)param_2 + 0x650) = *puVar6;
      }
      else {
        puVar6 = (undefined4 *)FUN_1010_0024(&local_a,0);
        uVar5 = local_4;
        *(undefined4 *)((int)param_2 + 0xc7c) = *puVar6;
        puVar6 = (undefined4 *)FUN_1010_0024(&local_e,0);
        *(undefined4 *)((int)param_2 + 0xc80) = *puVar6;
      }
      uVar5 = FUN_1050_2096(3,(int)*(undefined4 *)(iVar8 + 0x20),
                            (int)((ulong)*(undefined4 *)(iVar8 + 0x20) >> 0x10));
      *(uint *)(iVar8 + 0x2e) = uVar5 & 0xff;
      local_4 = CONCAT11(1,(undefined1)local_4);
    }
    cVar2 = FUN_1050_2096(3,(int)*local_48,(int)((ulong)*local_48 >> 0x10));
    if ((cVar2 != '\0') || (local_4._1_1_ != '\0')) {
      FUN_1018_04d8((int)param_2,param_2._2_2_);
    }
    return;
  }
  local_e = DAT_1610_2a38;
  local_10 = DAT_1610_2a3a;
  local_12 = DAT_1610_2a3c;
  local_14 = DAT_1610_2a3e;
  FUN_1010_0546(local_1e,unaff_SS);
  if (DAT_1610_0998 == 0) {
    uVar7 = extraout_DX;
    uVar3 = FUN_1060_0590();
    DAT_1610_0998 = CONCAT22(uVar7,uVar3);
    FUN_10b0_0a4e(uVar3,uVar7);
  }
  local_1a = DAT_1610_0998;
  local_15 = FUN_1128_0098((int)DAT_1610_0998,(int)((ulong)DAT_1610_0998 >> 0x10));
  if (local_15 == '\0') {
    uVar7 = extraout_DX_00;
    uVar3 = FUN_1060_0590();
    local_1a = CONCAT22(uVar7,uVar3);
  }
  if (DAT_1610_099c == 0) {
    DAT_1610_099c =
         FUN_12c8_0d96((int)*(undefined4 *)(iVar8 + 8),
                       (int)((ulong)*(undefined4 *)(iVar8 + 8) >> 0x10));
  }
  else {
    FUN_1138_05fe((int)*(undefined4 *)(iVar8 + 8),(int)((ulong)*(undefined4 *)(iVar8 + 8) >> 0x10),
                  (int)DAT_1610_099c,(int)((ulong)DAT_1610_099c >> 0x10));
  }
  FUN_1138_0626((int)local_1a,(int)((ulong)local_1a >> 0x10));
  FUN_1010_0aba(DAT_1610_099c,(int)DAT_1610_099c,(int)((ulong)DAT_1610_099c >> 0x10),(int)local_1a,
                (int)((ulong)local_1a >> 0x10));
  FUN_1138_05d4((int)DAT_1610_099c,(int)((ulong)DAT_1610_099c >> 0x10));
  local_26 = *(undefined4 *)((int)param_2 + 0x12f4);
  uStack_22 = *(undefined4 *)((int)param_2 + 0x12f8);
  local_8 = 6;
  piVar4 = (int *)((int)param_2 + 0xaf8);
  local_a = param_2._2_2_;
  iVar8 = 6;
  local_c = piVar4;
  do {
    cVar2 = FUN_1020_0f0a(iVar8,&local_26,unaff_SS);
    if (cVar2 != '\0') {
      local_4 = local_a;
      if ((((local_e <= piVar4[2]) && (*piVar4 <= local_12)) && (piVar4[1] <= local_14)) &&
         (local_10 <= piVar4[3])) {
        FUN_1010_0db0(local_44,unaff_SS,param_2,0,0,0,iVar8);
      }
      FUN_1020_0ee6(iVar8,&local_26,unaff_SS);
      cVar2 = FUN_1020_0e50(&local_26,unaff_SS);
      if (cVar2 != '\0') break;
    }
    piVar4 = piVar4 + 4;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x36);
  FUN_1138_05d4((int)local_1a,(int)((ulong)local_1a >> 0x10));
  if (local_15 != '\0') {
    FUN_10b0_0a4e((int)DAT_1610_0998,(int)((ulong)DAT_1610_0998 >> 0x10));
    return;
  }
  FUN_1060_0d6e((int)local_1a,(int)((ulong)local_1a >> 0x10));
  return;
}


