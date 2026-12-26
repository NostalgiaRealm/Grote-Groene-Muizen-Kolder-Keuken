
/* ==== FUN_13f0_0880 @ 13f0:0880 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0880(void)
 * body: 13f0:0880-13f0:0a80;13f0:0a82-13f0:0a95
 */

undefined2 __stdcall16far
FUN_13f0_0880(int param_1,int param_2,long *param_3,int param_4,undefined2 param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 extraout_DX_00;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_a6;
  undefined1 local_a2 [108];
  undefined1 local_36 [4];
  undefined4 local_32;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 local_1c [6];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_12 = 0;
  FUN_14a8_15be();
  if (DAT_1610_2d6a != 0) {
    return 2;
  }
  FUN_1010_0546(&local_16,unaff_SS);
  uVar4 = extraout_DX;
  uVar2 = FUN_1018_046e();
  local_e = CONCAT22(uVar4,uVar2);
  FUN_1018_0444(DAT_1610_2a1c);
  FUN_10f0_15ec(local_a2,unaff_SS);
  FUN_1210_0212(local_36,unaff_SS);
  uVar4 = extraout_DX_00;
  iVar3 = FUN_1050_061c();
  local_6 = *(undefined4 *)(iVar3 + 2);
  FUN_1278_01d2(local_32);
  FUN_1368_00b0(local_1c,unaff_SS);
  FUN_1018_011e(param_4 + 0x2c,param_5);
  local_a6 = CONCAT22(param_5,param_4 + 0x10);
  FUN_1148_1b4a(param_4 + 0x10,param_5);
  FUN_1018_011e(local_1c,unaff_SS);
  uVar1 = FUN_10a0_24b6();
  local_a = CONCAT13(uVar1,(undefined3)local_a);
  FUN_1188_01c6();
  FUN_15f8_13e0(1,local_a6,local_32,local_a6,0,*(undefined4 *)(param_4 + 0x28),
                *(undefined4 *)(param_4 + 0x3c));
  if (local_a._3_1_ != '\0') {
    FUN_1600_5090();
  }
  if (param_2 == 0) {
    if (param_1 == 0x246) {
      local_24 = *(undefined4 *)(param_4 + 0x10);
      uStack_20 = *(undefined4 *)(param_4 + 0x14);
      local_a = FUN_1308_012a(&local_24,unaff_SS);
      FUN_1128_094e();
      FUN_1308_04b6();
      *param_3 = local_a;
      FUN_1278_01d2(local_6);
      uVar4 = (undefined2)local_12;
      goto LAB_13f0_0a58;
    }
    if (param_1 != 0x24b) goto LAB_13f0_09a3;
    FUN_1278_01d2(local_6);
    lVar5 = FUN_1450_23bc((long *)param_3,param_3._2_2_,local_36,unaff_SS);
    local_12 = CONCAT22((int)((ulong)lVar5 >> 0x10),(undefined2)local_12);
    if ((*param_3 != 0) && (uVar4 = (int)lVar5, lVar5 == 0)) goto LAB_13f0_0a58;
    uVar4 = 2;
  }
  else {
LAB_13f0_09a3:
    FUN_1278_01d2(local_6);
    uVar4 = 0xbbc;
  }
  local_12 = CONCAT22(0x8004,(undefined2)local_12);
LAB_13f0_0a58:
  FUN_1010_0592(local_16);
  FUN_1250_00f0(local_a2,unaff_SS);
  FUN_1018_0444(local_e);
  FUN_14a8_1888(local_36,unaff_SS);
  return uVar4;
}


