
/* ==== FUN_1498_050c @ 1498:050c ==== 
 * signature: undefined __stdcall16far FUN_1498_050c(void)
 * body: 1498:050c-1498:0614;1498:0616-1498:06d8;1498:06da-1498:06ee;1498:06f0-1498:0718
 */

void __stdcall16far
FUN_1498_050c(undefined2 param_1,undefined2 param_2,char param_3,char param_4,undefined2 param_5,
             undefined4 param_6,undefined4 *param_7,int *param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined2 extraout_DX;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 local_120;
  undefined1 local_11c [122];
  undefined1 local_a2 [32];
  undefined *local_82;
  char *local_76;
  undefined2 local_74;
  undefined1 local_52 [32];
  undefined *local_32;
  char *local_26;
  undefined2 local_24;
  undefined4 local_1e [3];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined1 local_3;
  
  local_10 = *(undefined4 *)(*param_8 + 2);
  uStack_c = *(undefined4 *)(*param_8 + 6);
  FUN_1120_0e94(0x12,param_7);
  FUN_1128_0000(param_8);
  FUN_1148_1b62(param_8);
  FUN_1498_02aa(1,local_11c,unaff_SS,param_5,param_6,&local_10,unaff_SS,param_7);
  if (DAT_1610_2d6a == 0) {
    FUN_1018_045e(*param_7);
    cVar3 = FUN_1168_001e();
    if (cVar3 != '\0') {
      FUN_1210_0212(param_7);
      puVar8 = (undefined4 *)param_7;
      uVar10 = (undefined2)((ulong)param_7 >> 0x10);
      if (param_6._2_2_ < 2) {
        uVar7 = *(undefined2 *)0x947e;
        puVar5 = (undefined4 *)(*(int *)0x947c + 2);
        puVar9 = local_1e;
        for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar5;
        cVar3 = FUN_1368_0970((undefined4 *)CONCAT22(uVar10,puVar8 + 1));
        if (cVar3 == '\0') {
          FUN_1368_0970(local_1e,unaff_SS);
          goto LAB_1498_06f0;
        }
      }
      else {
        uVar7 = extraout_DX;
        iVar4 = FUN_1050_061c();
        local_8 = *(undefined4 *)(iVar4 + 2);
        FUN_1278_01d2(puVar8[1]);
      }
      local_120 = (undefined4 *)CONCAT22(DAT_1610_20b6,(undefined4 *)0x947c);
      FUN_1288_0b00(CONCAT22(uVar10,(int)puVar8 + 10),*(undefined4 *)0x947c);
      if (param_6._2_2_ < 2) {
        FUN_1368_08ae(local_52,unaff_SS);
        if (param_4 != '\0') {
          local_26 = (char *)s_R6008___not_enough_space_for_arg_1610_22b5 + 0x13;
          local_24 = 0x1418;
        }
        DAT_1610_2844 = local_32;
        local_32 = &UNK_1498_0400;
        puVar6 = local_52;
      }
      else {
        FUN_1368_0866(local_a2,unaff_SS);
        if (param_4 != '\0') {
          local_76 = (char *)s_R6008___not_enough_space_for_arg_1610_22b5 + 0x13;
          local_74 = 0x1418;
        }
        DAT_1610_2844 = local_82;
        local_82 = &UNK_1498_0400;
        puVar6 = local_a2;
      }
      uVar10 = (undefined2)((ulong)*local_120 >> 0x10);
      iVar4 = (int)*local_120;
      *(int *)(iVar4 + 0x68) = (int)puVar6;
      *(undefined2 *)(iVar4 + 0x6a) = unaff_SS;
      DAT_1610_2840 = -(uint)(param_3 != '\0') & 0x40;
      local_3 = FUN_1070_0370();
      FUN_1268_0c5a(&local_10,unaff_SS,param_8);
      FUN_1070_0370();
      if (param_6._2_2_ < 2) {
        FUN_1368_0970(local_1e,unaff_SS);
      }
      else {
        FUN_1278_01d2(local_8);
      }
      FUN_1210_03ec(param_7);
      goto LAB_1498_06ff;
    }
LAB_1498_06f0:
    DAT_1610_2d6a = -0x6c;
  }
  FUN_14a8_184a(param_7);
LAB_1498_06ff:
  FUN_1080_0e30(param_8);
  FUN_1498_039c(local_11c,unaff_SS);
  return;
}


