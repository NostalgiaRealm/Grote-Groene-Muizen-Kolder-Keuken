
/* ==== FUN_10d0_0218 @ 10d0:0218 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0218(void)
 * body: 10d0:0218-10d0:02be;10d0:02c0-10d0:02da;10d0:02dc-10d0:03f2;10d0:03f4-10d0:0410;10d0:0412-10d0:0468;10d0:046a-10d0:052e
 */

undefined2 __stdcall16far
FUN_10d0_0218(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,
             undefined4 param_5,long param_6,char *param_7,char param_8,ulong param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 extraout_AH;
  undefined4 *puVar4;
  int iVar5;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 uVar7;
  long lVar6;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_b0 [80];
  long local_60;
  int local_c;
  int local_a;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  undefined1 uStack_4;
  char cStack_3;
  
  local_a = -1;
  bVar10 = false;
  local_c = 0;
  uVar11 = (undefined2)param_9;
  uVar12 = (undefined2)(param_9 >> 0x10);
  if (((param_9 & 0x8000) == 0) || ((param_9 & 0x80000000) == 0)) {
    cVar3 = FUN_1040_0e20(&local_a,unaff_SS,uVar11,uVar12);
    bVar10 = cVar3 == '\0';
    in_DX = extraout_DX;
  }
  if (!bVar10) {
    cVar3 = FUN_10d0_0736(local_b0,unaff_SS,uVar11,uVar12);
    bVar10 = cVar3 == '\0';
    in_DX = extraout_DX_00;
  }
  if (bVar10) {
    FUN_1018_03f2((int)DAT_1610_27f2,(int)((ulong)DAT_1610_27f2 >> 0x10));
    FUN_1010_0592((int)*(undefined4 *)0x9152,(int)((ulong)*(undefined4 *)0x9152 >> 0x10));
    uVar9 = 0x913e;
    uStack_4 = 8;
    cStack_3 = '\x16';
    cVar3 = FUN_1010_0518(0x914a,0x1608);
    if (cVar3 == '\0') {
      uVar9 = 0x914a;
      uStack_4 = 8;
      cStack_3 = '\x16';
    }
    FUN_1020_0f34(2,0);
    FUN_1040_07f2(uVar9,CONCAT11(cStack_3,uStack_4),0x913c,0x1608);
    uStack_7 = 1;
    uVar7 = extraout_AH;
  }
  else {
    if ((param_8 == '\0') ||
       (cVar3 = FUN_10f8_2098(local_b0,unaff_SS), in_DX = extraout_DX_01, cVar3 != '\0')) {
      if (*param_7 != '\0') {
        if (param_6 == 0) {
          *param_7 = '\0';
        }
        else {
          puVar4 = (undefined4 *)FUN_1018_046e();
          uStack_4 = (undefined1)in_DX;
          cStack_3 = (char)((uint)in_DX >> 8);
          FUN_1198_0934(0,0,0,(int)param_6,(int)((ulong)param_6 >> 0x10));
          if (-1 < DAT_1610_2d98) {
            FUN_1058_0b6a();
          }
          uVar9 = (undefined2)((ulong)*puVar4 >> 0x10);
          iVar8 = (int)*puVar4;
          uVar2 = *(undefined4 *)*(undefined4 *)(iVar8 + 0x16);
          **(undefined4 **)*(undefined4 *)(iVar8 + 6) =
               **(undefined4 **)*(undefined4 *)((int)uVar2 + 0x2a);
          DAT_1610_2af8 = param_6;
          FUN_1178_13ac();
        }
      }
      uStack_6 = 0x913e;
      uStack_4 = 8;
      cStack_3 = '\x16';
      uVar9 = 0;
      cVar3 = FUN_10c8_02e2(local_b0,unaff_SS,uVar11,uVar12);
      cVar3 = (-(cVar3 == '\0') & 1U) + 1;
      FUN_1020_0f34(cVar3,uVar9);
      if ((cVar3 == '\x02') && (cVar3 = FUN_1010_0518(0x914a,0x1608), cVar3 == '\0')) {
        uStack_6 = 0x914a;
        uStack_4 = 8;
        cStack_3 = '\x16';
      }
      FUN_1018_03f2((int)DAT_1610_27f2,(int)((ulong)DAT_1610_27f2 >> 0x10));
      FUN_1010_0592((int)*(undefined4 *)0x9152,(int)((ulong)*(undefined4 *)0x9152 >> 0x10));
      local_8 = 0;
      uStack_7 = 0;
      if ((param_8 != '\0') && (param_4 != 5)) {
        local_8 = (undefined1)param_4;
        uStack_7 = (undefined1)((uint)param_4 >> 8);
      }
      iVar8 = FUN_11a0_045a(param_5,param_6,CONCAT11(uStack_7,local_8),uStack_6,
                            (int)(CONCAT13(cStack_3,CONCAT12(uStack_4,uStack_6)) >> 0x10),local_b0,
                            unaff_SS);
      if (iVar8 == 0) {
        FUN_1040_07f2(uStack_6,(int)(CONCAT13(cStack_3,CONCAT12(uStack_4,uStack_6)) >> 0x10),0x913c,
                      0x1608);
      }
      else {
        if (DAT_1610_2ae8 == 0) {
          if (*(int *)((int)DAT_1610_29f0 + 0x3a4) == 0xff) {
            uVar9 = 0x946c;
          }
          else {
            uVar9 = 0x9474;
          }
          FUN_1080_0e18(uVar9,0x1608);
        }
        local_8 = 0xfa;
        uStack_7 = 0;
        uStack_6 = 0;
        iVar8 = local_c;
        do {
          cVar3 = FUN_1158_07a4();
          if ((cVar3 == '\0') && (CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)) < local_60)) {
            iVar5 = FUN_1180_005e(0);
            if (iVar5 != 0) break;
            lVar6 = local_60 + 0xfa;
            local_8 = (undefined1)lVar6;
            uStack_7 = (undefined1)((ulong)lVar6 >> 8);
            uStack_6 = (undefined2)((ulong)lVar6 >> 0x10);
          }
          iVar5 = FUN_1170_052c(local_b0,unaff_SS);
          cStack_3 = iVar5 == 1;
          iVar8 = iVar8 + 1;
          FUN_1018_040a(iVar8,*(int *)((int)param_3 + 0x16f4) + -1);
          FUN_1018_03f2((int)DAT_1610_27f2,(int)((ulong)DAT_1610_27f2 >> 0x10));
        } while (cStack_3 == '\0');
        if (DAT_1610_2ae8 == 0) {
          FUN_1080_0e18(0x9474,0x1608);
        }
        FUN_11a0_0762(local_b0,unaff_SS);
        if ((param_8 != '\0') && (param_4 != 5)) {
          FUN_10f0_1a76(0x74a8,0x1608);
        }
        if ((DAT_1610_2e05 != '\0') || (cVar3 = FUN_1158_07a4(), cVar3 != '\0')) {
          FUN_1020_0474((int)param_3,param_3._2_2_);
          FUN_1020_04d0((int)param_3,param_3._2_2_);
          uVar2 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1470 + (int)param_3);
          uVar1 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_146c + (int)param_3);
          FUN_1018_06ae((int)param_3,param_3._2_2_,0x70d4,0x1608,(int)uVar1,
                        (int)((ulong)uVar1 >> 0x10),(int)uVar2,(int)((ulong)uVar2 >> 0x10),0x29);
        }
      }
      uStack_7 = 1;
    }
    else {
      uStack_7 = 0;
    }
    FUN_11a0_0414(local_b0,unaff_SS);
    uVar7 = extraout_AH_00;
  }
  if (local_a != -1) {
    FUN_1040_0c48(local_a,uVar11,uVar12);
    uVar7 = extraout_AH_01;
  }
  return CONCAT11(uVar7,uStack_7);
}


