
/* ==== FUN_15b8_07ca @ 15b8:07ca ==== 
 * signature: undefined __stdcall16far FUN_15b8_07ca(void)
 * body: 15b8:07ca-15b8:0800;15b8:0802-15b8:08f4;15b8:08f6-15b8:0920;15b8:0922-15b8:098e
 */

undefined4 __stdcall16far
FUN_15b8_07ca(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7,undefined4 *param_8,int param_9)

{
  undefined4 **ppuVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  long lVar10;
  undefined2 uVar11;
  undefined4 *local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined1 local_b;
  uint local_8;
  undefined4 local_6;
  
  puVar9 = (undefined4 *)CONCAT22(param_9,param_8);
  uVar11 = 0x1610;
  if (param_9 == 0 && param_8 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)FUN_15b8_0746(0,0,0,0);
  }
  param_9 = (int)((ulong)puVar9 >> 0x10);
  if (puVar9 == (undefined4 *)0x0) {
LAB_15b8_07f8:
    uVar3 = 2;
  }
  else {
    lVar10 = FUN_15b8_0000(0x3100,0x1608,param_4,param_5);
    if (lVar10 == 0) {
      ppuVar7 = &local_36;
      for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
        ppuVar1 = ppuVar7;
        ppuVar7 = ppuVar7 + 1;
        *ppuVar1 = (undefined4 *)0x0;
      }
      local_34 = param_9;
      local_30 = 0;
      local_32 = 0;
      local_2a = param_4;
      local_28 = param_5;
      local_2c = 0;
      local_2e = 0;
      local_24 = 0;
      local_26 = 0;
      local_1c = 0;
      local_1e = 0;
      local_18 = 0;
      local_1a = 0;
      local_16 = param_2;
      local_14 = param_3;
      local_b = 0;
      puVar2 = (undefined2 *)((int)*puVar9 + 0xc);
      local_36 = (undefined4 *)puVar9;
      local_6 = (undefined2 *)(*(code *)*puVar2)();
      uVar5 = (uint)((ulong)local_6 >> 0x10);
      puVar8 = (undefined2 *)local_6;
      uVar3 = uVar5 | (uint)puVar8;
      if (uVar3 != 0) {
        ppuVar7 = &local_36;
        for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          ppuVar1 = ppuVar7;
          ppuVar7 = ppuVar7 + 1;
          *puVar2 = *ppuVar1;
        }
        uVar11 = FUN_15c0_0282(local_6,uVar11);
        puVar8 = (undefined2 *)local_6;
        ((undefined2 *)local_6)[2] = uVar11;
        ((undefined2 *)local_6)[3] = uVar3;
        if (uVar3 != 0 || ((undefined2 *)local_6)[2] != 0) {
          if (param_7 == 0 && param_6 == 0) {
            ((undefined2 *)local_6)[0xb] = 0;
            ((undefined2 *)local_6)[10] = 0;
            puVar2 = local_6;
          }
          else {
            uVar11 = FUN_15b8_14ea(*local_6,((undefined2 *)local_6)[1],param_6,param_7);
            puVar8[10] = uVar11;
            puVar8[0xb] = uVar3;
            puVar2 = local_6;
            if (uVar3 == 0 && puVar8[10] == 0) goto LAB_15b8_07f8;
          }
          local_6._2_2_ = (uint)((ulong)puVar2 >> 0x10);
          uVar5 = local_6._2_2_;
          uVar3 = FUN_15c0_0706(puVar8 + 0xc,local_6._2_2_);
          local_6 = puVar2;
          uVar6 = uVar5 | uVar3;
          if (uVar6 != 0) goto LAB_15b8_0988;
          local_8 = uVar5;
          uVar11 = FUN_15c8_1fc0(*puVar8,puVar8[1],puVar8[2],puVar8[3],puVar8[0xc],puVar8[0xd]);
          puVar8[4] = uVar11;
          puVar8[5] = uVar6;
          if (uVar6 != 0 || puVar8[4] != 0) {
            *(undefined1 *)((int)puVar8 + 0x29) = 0;
            *(undefined1 *)(puVar8 + 0x15) = 0;
            uVar3 = FUN_15b8_14e2(puVar8,local_6._2_2_);
            uVar5 = uVar6;
            if (uVar6 == 0 && uVar3 == 0) {
              *param_1 = puVar8;
              ((undefined2 *)param_1)[1] = local_6._2_2_;
              uVar3 = 0;
              uVar5 = 0;
            }
            goto LAB_15b8_0988;
          }
        }
      }
      goto LAB_15b8_07f8;
    }
    uVar3 = 5;
  }
  uVar5 = 0x8004;
LAB_15b8_0988:
  return CONCAT22(uVar5,uVar3);
}


