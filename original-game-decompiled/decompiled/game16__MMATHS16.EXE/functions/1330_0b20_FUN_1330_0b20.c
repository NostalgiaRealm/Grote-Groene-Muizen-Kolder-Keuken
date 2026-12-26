
/* ==== FUN_1330_0b20 @ 1330:0b20 ==== 
 * signature: undefined __stdcall16far FUN_1330_0b20(void)
 * body: 1330:0b20-1330:0c80;1330:0c82-1330:0d6c
 */

void __stdcall16far FUN_1330_0b20(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 extraout_DX;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined4 *local_16;
  undefined1 local_12 [2];
  undefined1 local_10 [2];
  undefined1 local_e [2];
  int local_c;
  undefined4 local_a;
  undefined4 *local_6;
  
  iVar3 = FUN_1248_0c94();
  if (iVar3 == 1) {
    local_16 = (undefined4 *)FUN_1130_05c4(0x24,0);
    if (local_16 != (undefined4 *)0x0) {
      *(undefined2 *)*local_16 = 1;
      FUN_1308_05ca((int)*local_16 + 0x14,(int)((ulong)*local_16 >> 0x10),8);
      uVar8 = 1;
      uVar4 = FUN_1248_0c94(1);
      local_6 = (undefined4 *)
                FUN_1270_03c6(0,local_12,unaff_SS,local_10,unaff_SS,local_e,unaff_SS,uVar4,uVar8);
      uVar4 = (undefined2)((ulong)*local_16 >> 0x10);
      iVar3 = (int)*local_16;
      *(undefined2 *)(iVar3 + 2) = (undefined4 *)local_6;
      *(undefined2 *)(iVar3 + 4) = (int)((ulong)local_6 >> 0x10);
      if (local_6 != (undefined4 *)0x0) {
        uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
        iVar3 = (int)*local_6;
        iVar3 = (*(int *)(iVar3 + 10) - *(int *)(iVar3 + 6)) * (*(uint *)(iVar3 + 4) & 0x3fff);
        local_c = iVar3;
        uVar7 = FUN_1130_05c4(iVar3,0);
        uVar4 = (undefined2)((ulong)*local_16 >> 0x10);
        iVar6 = (int)*local_16;
        *(undefined2 *)(iVar6 + 6) = (int)uVar7;
        *(undefined2 *)(iVar6 + 8) = (int)((ulong)uVar7 >> 0x10);
        puVar2 = (undefined4 *)*(long *)((int)*local_16 + 6);
        if (puVar2 != (undefined4 *)0x0) {
          *(undefined4 *)*local_6 = *puVar2;
          uVar7 = FUN_1138_0044(iVar3,0);
          uVar4 = (undefined2)((ulong)*local_16 >> 0x10);
          iVar6 = (int)*local_16;
          *(undefined2 *)(iVar6 + 10) = (int)uVar7;
          *(undefined2 *)(iVar6 + 0xc) = (int)((ulong)uVar7 >> 0x10);
          *(undefined2 *)((int)*local_16 + 0xe) = 0xffff;
          uVar7 = FUN_1138_0044(iVar3,0);
          uVar4 = (undefined2)((ulong)*local_16 >> 0x10);
          iVar3 = (int)*local_16;
          *(undefined2 *)(iVar3 + 0x10) = (int)uVar7;
          *(undefined2 *)(iVar3 + 0x12) = (int)((ulong)uVar7 >> 0x10);
          *(undefined2 *)((int)*local_16 + 0x1c) = 0;
          uVar4 = DAT_1610_07f2._2_2_;
          uVar8 = (undefined2)((ulong)*local_16 >> 0x10);
          iVar3 = (int)*local_16;
          puVar1 = (undefined2 *)((int)DAT_1610_07f2 + 0xda);
          *(undefined4 *)(iVar3 + 0x1e) = *(undefined4 *)((int)DAT_1610_07f2 + 0xd6);
          *(undefined2 *)(iVar3 + 0x22) = *puVar1;
          uVar7 = *(undefined4 *)*(undefined4 *)((int)*local_16 + 6);
          FUN_1308_05ca((int)uVar7,(int)((ulong)uVar7 >> 0x10),local_c);
          local_a = local_16;
        }
      }
    }
    puVar5 = (undefined4 *)local_a;
  }
  else {
    FUN_1268_034e(8,0);
    uVar4 = extraout_DX;
    local_1c = FUN_1248_0c94();
    local_1a = FUN_1248_0c94();
    local_18 = FUN_1248_0c94();
    puVar5 = (undefined4 *)FUN_10f0_0226();
    local_a = (undefined4 *)CONCAT22(uVar4,(undefined4 *)local_a);
    FUN_1368_02ba(&local_1c,unaff_SS,puVar5,uVar4);
  }
  if (param_1 == 0x12) {
    FUN_1330_0000();
    FUN_1308_095c(puVar5,local_a._2_2_,(int)DAT_1610_2944 + 0x20,(int)((ulong)DAT_1610_2944 >> 0x10)
                 );
    FUN_10f0_0f02(puVar5,local_a._2_2_);
    uVar4 = DAT_1610_1e54;
    *(undefined2 *)0x9026 = puVar5;
    *(undefined2 *)0x9028 = local_a._2_2_;
    return;
  }
  if (param_1 == 0x13) {
    FUN_1330_0056();
    FUN_1308_095c(puVar5,local_a._2_2_,(int)DAT_1610_2944 + 0x3a,(int)((ulong)DAT_1610_2944 >> 0x10)
                 );
    FUN_10f0_17d6(puVar5,local_a._2_2_);
    uVar4 = DAT_1610_1e54;
    *(undefined2 *)0x902a = puVar5;
    *(undefined2 *)0x902c = local_a._2_2_;
    return;
  }
  if (param_1 != 0x14) {
    return;
  }
  FUN_1330_00ac();
  uVar8 = local_a._2_2_;
  FUN_1308_095c(puVar5,local_a._2_2_,(int)DAT_1610_2944 + 0x3e,(int)((ulong)DAT_1610_2944 >> 0x10));
  FUN_10f0_07ca(puVar5,uVar8);
  uVar4 = DAT_1610_1e54;
  *(undefined2 *)0x902e = puVar5;
  *(undefined2 *)0x9030 = uVar8;
  return;
}


