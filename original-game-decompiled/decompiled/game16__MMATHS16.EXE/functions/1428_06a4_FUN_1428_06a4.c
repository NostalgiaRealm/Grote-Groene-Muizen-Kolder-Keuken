
/* ==== FUN_1428_06a4 @ 1428:06a4 ==== 
 * signature: undefined __stdcall16far FUN_1428_06a4(void)
 * body: 1428:06a4-1428:0862;1428:0864-1428:088c;1428:088e-1428:08af
 */

void __stdcall16far FUN_1428_06a4(char param_1,int *param_2,int *param_3)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  bool bVar7;
  undefined4 uVar8;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  int local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  uint local_10;
  undefined1 local_e;
  char local_d;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 uStack_4;
  
  local_e = DAT_1610_2e0e;
  DAT_1610_2e0e = 0;
  local_d = param_1;
  FUN_1368_0846(*param_2 - *param_3,((int *)param_2)[1] - ((int *)param_3)[1],&local_18,unaff_SS);
  FUN_1078_0000();
  uVar4 = extraout_DX;
  if (*(char *)0x913c != '\0') {
    puVar3 = (undefined4 *)FUN_1018_060c();
    local_1c = *puVar3;
    FUN_12d8_1768(local_1c);
    uVar4 = extraout_DX_00;
  }
  bVar7 = local_d == '\0';
  if (bVar7) {
    DAT_1610_2e0b = 0;
    DAT_1610_2e0c = 0;
    local_14 = FUN_1060_0590();
    local_12 = uVar4;
    FUN_1138_0626(local_14,uVar4);
    FUN_1018_0596((int *)param_2,param_2._2_2_);
    FUN_1048_0d68((int *)param_2,param_2._2_2_);
  }
  else {
    FUN_1010_0546(local_20,unaff_SS);
    FUN_1190_09d8(local_28,unaff_SS,(int *)param_3,param_3._2_2_,0x9172,0x1608);
  }
  local_10 = (uint)bVar7;
  local_c = 0x90;
  local_a = 0x30;
  local_8 = 6;
  iVar5 = 6;
  iVar6 = 0x30;
  do {
    uStack_4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    local_6 = (int)DAT_1610_29f8 + 0x648;
    if (*(char *)(local_6 + local_c + -0x60) != '\0') {
      FUN_10a0_1ee0(0xc,iVar5);
      uVar8 = CONCAT22(uStack_4,local_6 + iVar6 + 0x480);
      cVar2 = FUN_1010_0b22(local_30,unaff_SS,uVar8,param_3);
      if (cVar2 != '\0') {
        if (local_d == '\0') {
          FUN_1018_00f6(local_18,uVar8);
        }
        FUN_10a0_1ee0(local_10,iVar5);
        if (local_d == '\0') {
          FUN_1018_00f6(-(int)local_18,-local_18._2_2_,uVar8);
        }
      }
    }
    uVar1 = local_12;
    uVar4 = local_14;
    iVar6 = iVar6 + 8;
    iVar5 = iVar5 + 1;
    local_c = local_c + 0x18;
  } while (local_c < 0x4f9);
  DAT_1610_2e0b = 1;
  DAT_1610_2e0c = 1;
  if (local_d == '\0') {
    FUN_1138_05d4(local_14,local_12);
    FUN_1060_0d6e(uVar4,uVar1);
  }
  else {
    FUN_1018_0484(local_28,unaff_SS,0x9172,0x1608);
    if (*(char *)0x913c == '\0') {
      uVar4 = 0;
    }
    else {
      uVar8 = FUN_1190_09fe(&DAT_1608_9172);
      uVar4 = FUN_14b0_04b0(uVar8);
    }
    uVar8 = FUN_1060_0f00(&DAT_1608_9172);
    FUN_1128_094e(0,uVar4,param_2,param_3,local_20[0] + 2,uVar8);
  }
  DAT_1610_2e0e = local_e;
  return;
}


