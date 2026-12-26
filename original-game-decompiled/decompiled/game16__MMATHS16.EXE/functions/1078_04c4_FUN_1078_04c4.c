
/* ==== FUN_1078_04c4 @ 1078:04c4 ==== 
 * signature: undefined __stdcall16far FUN_1078_04c4(void)
 * body: 1078:04c4-1078:0548;1078:054a-1078:074e;1078:0750-1078:0760;1078:0762-1078:07b8;1078:07ba-1078:07c1
 */

int __stdcall16far FUN_1078_04c4(long param_1,int param_2,long param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  byte extraout_AH;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined4 uVar10;
  undefined1 local_130 [280];
  undefined2 local_18;
  undefined4 local_16;
  long local_12;
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  ulong local_6;
  
  local_8 = 1;
  local_12 = 0;
  iVar7 = local_8;
  if (*(char *)((int)(undefined4 *)DAT_1610_29f0 + 0x39f) == '\0') {
    DAT_1610_2d6a = 0;
    local_e = FUN_1010_0410();
    local_c = in_DX;
    if (param_1._2_2_ != 0 || (int)param_1 != 0) {
      local_a = *(uint *)((int)DAT_1610_29f8 + 0x16f8);
      *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x393) = 1;
      uVar8 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      puVar6 = (undefined4 *)DAT_1610_29f0;
      if (*(long *)((int)puVar6 + 0x7a) != 0) {
        if (*(int *)((int)puVar6 + 0x3b6) == 1) {
          DAT_1610_29f0 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x7a);
          puVar2 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x66);
          DAT_1610_2a20._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
          DAT_1610_2a20._0_2_ = (undefined4 *)puVar2;
          DAT_1610_29f8 = *puVar2;
        }
        else if (*(long *)((int)puVar6 + 0x6a) == 0) {
          uVar10 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
          uVar10 = FUN_1098_0000(1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
          uVar8 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          iVar7 = (int)DAT_1610_29f8;
          *(undefined2 *)(iVar7 + 8) = (int)uVar10;
          *(undefined2 *)(iVar7 + 10) = (int)((ulong)uVar10 >> 0x10);
        }
      }
      local_6 = 3;
      if (*(int *)((int)(undefined4 *)DAT_1610_29f0 + 0x3b6) != 1) {
        local_6 = 0x200002;
      }
      FUN_1180_0220();
      FUN_11a8_0ecc();
      lVar9 = FUN_11b8_1ef0(0,0,local_130,unaff_SS,(int)param_1,param_1._2_2_);
      local_18 = (undefined2)((ulong)lVar9 >> 0x10);
      if (lVar9 == 0) {
        cVar3 = FUN_11c0_0ee0(1,0,0x1a,2,(int)param_1,param_1._2_2_,local_130,unaff_SS);
        if (cVar3 == '\0') {
          DAT_1610_2d6a = -0x2b;
        }
        if (DAT_1610_2d6a != 0) {
          FUN_1570_010a((int)param_1,param_1._2_2_);
          iVar7 = local_8;
          goto LAB_1078_07a1;
        }
      }
      else {
        local_6 = local_6 | 0x40000;
      }
      FUN_11b8_29fc();
      uVar10 = *(undefined4 *)
                ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 +
                -0x142);
      cVar3 = FUN_10d0_0070(5,(int)uVar10,(int)((ulong)uVar10 >> 0x10),(int)DAT_1610_29fc,
                            (int)((ulong)DAT_1610_29fc >> 0x10));
      if (cVar3 != '\0') {
        uVar10 = *(undefined4 *)
                  ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166
                  + -0x142);
        local_12 = FUN_1218_0000(5,(int)uVar10,(int)((ulong)uVar10 >> 0x10),(int)DAT_1610_29fc,
                                 (int)((ulong)DAT_1610_29fc >> 0x10));
      }
      if ((*(char *)((undefined4 *)DAT_1610_29f0 + 0x12) != '\0') &&
         (cVar3 = FUN_14a0_0874(), cVar3 != '\0')) {
        FUN_1488_0d3e(1,0,0,0,0);
      }
      local_16 = FUN_1078_14be(8000,0);
      FUN_11b0_0794((int)lVar9,local_18,(int)local_6,(int)(local_6 >> 0x10),local_130,unaff_SS);
      FUN_10c0_10be(&local_16,unaff_SS);
      if (*(int *)((int)(undefined4 *)DAT_1610_29f0 + 0x3b6) != 1) {
        FUN_13b0_083c();
      }
      if (DAT_1610_2d6a != 0) {
        uVar10 = FUN_1180_10ce(local_130,unaff_SS);
        FUN_1570_010a(uVar10);
        cVar3 = FUN_1110_0432();
        if (cVar3 != '\0') {
          FUN_12d8_193c();
          *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x397) = 1;
          iVar7 = local_8;
          goto LAB_1078_07a1;
        }
        FUN_1110_03fc(0);
      }
      if (local_12 != 0) {
        uVar10 = *(undefined4 *)
                  ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166
                  + -0x142);
        FUN_1218_06dc((int)local_12,(int)((ulong)local_12 >> 0x10),5,(int)uVar10,
                      (int)((ulong)uVar10 >> 0x10),(int)DAT_1610_29fc,
                      (int)((ulong)DAT_1610_29fc >> 0x10));
        local_12 = 0;
      }
      *(uint *)((int)DAT_1610_29f8 + 0x16f8) = local_a;
      if (((local_a & 1) != 0) || ((local_a & 2) != 0)) {
        pbVar1 = (byte *)((int)DAT_1610_29f8 + 0x16f8);
        *pbVar1 = *pbVar1 | 3;
      }
    }
    if (param_3 != 0) {
      param_2 = FUN_11e0_050a((int)param_3,(int)((ulong)param_3 >> 0x10));
      iVar7 = param_2;
      if (param_2 < 1) goto LAB_1078_07a1;
    }
    FUN_1078_0afe((int)param_1,param_1._2_2_,param_2);
    iVar5 = extraout_DX;
    if (param_1 != 0) {
      FUN_1178_1150(1);
      iVar5 = extraout_DX_00;
      FUN_10d0_0da8();
    }
    uVar4 = FUN_1010_0410();
    iVar7 = param_2;
    if ((iVar5 - local_c != (uint)(uVar4 < local_e)) || (0x3c < uVar4 - local_e)) {
      FUN_1168_0b90(0,6);
    }
  }
LAB_1078_07a1:
  FUN_1068_0546(1,&local_12,unaff_SS);
  if (iVar7 < 1) {
    return (uint)extraout_AH << 8;
  }
  return (int)CONCAT31((uint3)extraout_AH,1);
}


