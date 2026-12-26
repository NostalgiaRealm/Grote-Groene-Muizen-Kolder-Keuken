
/* ==== FUN_11b8_2642 @ 11b8:2642 ==== 
 * signature: undefined __stdcall16far FUN_11b8_2642(void)
 * body: 11b8:2642-11b8:26e6;11b8:26e8-11b8:2734;11b8:2736-11b8:275a;11b8:275c-11b8:29e0;11b8:29e2-11b8:29fb
 */

int __stdcall16far
FUN_11b8_2642(int param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined4 uVar10;
  int local_28;
  long local_26;
  undefined4 *local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  long local_e;
  long local_a;
  undefined4 *local_6;
  
  local_12 = (undefined4 *)0x0;
  local_16 = (undefined4 *)0x0;
  local_1a = (undefined4 *)0x0;
  local_1e = (undefined4 *)0x0;
  local_28 = 0;
  if (param_5._2_2_ == 0 && (undefined4 *)param_5 == (undefined4 *)0x0) {
    *(undefined4 *)CONCAT22(param_3,param_2) = 0;
  }
  else {
    FUN_1010_0446(0,0,(undefined4 *)param_5,param_5._2_2_);
    local_6 = (undefined4 *)*param_5;
    iVar3 = FUN_1148_1962(*(undefined2 *)((undefined4 *)local_6 + 3));
    FUN_1010_0474(0,0,(undefined4 *)param_5,param_5._2_2_);
    if (iVar3 < 5) {
      iVar3 = FUN_1600_543e(param_1,param_2,param_3,param_4,(undefined4 *)param_5,param_5._2_2_);
      return iVar3;
    }
    uVar10 = FUN_1068_0574((undefined4 *)param_5,param_5._2_2_);
    local_12 = (undefined4 *)FUN_1068_082c(3,uVar10);
    if (local_12 != (undefined4 *)0x0) {
      FUN_1010_0446(0,0,(undefined4 *)param_5,param_5._2_2_);
      FUN_1010_0446(0,0,(undefined4 *)local_12,(int)((ulong)local_12 >> 0x10));
      FUN_1120_0d42(0x14,0,(int)*local_12,(int)((ulong)*local_12 >> 0x10),(int)*param_5,
                    (int)((ulong)*param_5 >> 0x10));
      local_6 = (undefined4 *)*local_12;
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      puVar6 = (undefined4 *)local_6;
      uVar8 = *(undefined2 *)local_6;
      *(uint *)local_6 =
           CONCAT11((char)*(undefined2 *)((int)puVar6 + 2),
                    (char)((uint)*(undefined2 *)((int)puVar6 + 2) >> 8));
      *(undefined2 *)((int)puVar6 + 2) = CONCAT11((char)uVar8,(char)((uint)uVar8 >> 8));
      uVar8 = *(undefined2 *)CONCAT22(uVar9,puVar6 + 1);
      *(uint *)CONCAT22(uVar9,puVar6 + 1) =
           CONCAT11((char)*(undefined2 *)((int)puVar6 + 6),
                    (char)((uint)*(undefined2 *)((int)puVar6 + 6) >> 8));
      *(undefined2 *)((int)puVar6 + 6) = CONCAT11((char)uVar8,(char)((uint)uVar8 >> 8));
      uVar8 = *(undefined2 *)CONCAT22(uVar9,puVar6 + 2);
      *(uint *)CONCAT22(uVar9,puVar6 + 2) =
           CONCAT11((char)*(undefined2 *)((int)puVar6 + 10),
                    (char)((uint)*(undefined2 *)((int)puVar6 + 10) >> 8));
      *(undefined2 *)((int)puVar6 + 10) = CONCAT11((char)uVar8,(char)((uint)uVar8 >> 8));
      uVar8 = *(undefined2 *)CONCAT22(uVar9,puVar6 + 3);
      *(uint *)CONCAT22(uVar9,puVar6 + 3) = CONCAT11((char)uVar8,(char)((uint)uVar8 >> 8));
      puVar4 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)((int)puVar6 + 0xe));
      uVar8 = *puVar4;
      *puVar4 = CONCAT11((char)uVar8,(char)((uint)uVar8 >> 8));
      uVar8 = *(undefined2 *)CONCAT22(uVar9,puVar6 + 4);
      *(uint *)CONCAT22(uVar9,puVar6 + 4) = CONCAT11((char)uVar8,(char)((uint)uVar8 >> 8));
      if (param_1 == 0) {
        if (((*(int *)((int)puVar6 + 0xe) != 0x18) || (*(int *)(puVar6 + 4) != 0x32)) ||
           (puVar6[1] != 0x14)) {
          local_28 = -0x32;
          goto LAB_11b8_2673;
        }
      }
      *local_6 = puVar6[1];
      local_16 = (undefined4 *)FUN_1178_1546(3,0x4b0,0);
      if (local_16 != (undefined4 *)0x0) {
        local_1a = (undefined4 *)FUN_1178_1546(3,0x4b0,0);
        if (local_1a != (undefined4 *)0x0) {
          local_1e = (undefined4 *)FUN_1178_1546(3,0x4b0,0);
          if (local_1e != (undefined4 *)0x0) {
            local_6 = (undefined4 *)*param_5;
            local_e = FUN_1180_09a2((undefined4 *)local_6 + 1,(int)((ulong)local_6 >> 0x10),param_4)
            ;
            local_a = FUN_1180_09a2((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),param_4);
            local_26 = local_e;
            while (local_26 < local_a) {
              FUN_1028_09de(DAT_1610_2b2c,DAT_1610_2b30,&local_26,unaff_SS,(undefined4 *)local_16,
                            (int)((ulong)local_16 >> 0x10),(undefined4 *)param_5,param_5._2_2_,
                            param_4);
              uVar8 = (undefined2)((ulong)local_1e >> 0x10);
              puVar6 = (undefined4 *)local_16;
              puVar7 = (undefined4 *)local_1e;
              for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
                puVar2 = puVar7;
                puVar7 = puVar7 + 1;
                puVar1 = puVar6;
                puVar6 = puVar6 + 1;
                *puVar2 = *puVar1;
              }
              FUN_1178_157c((undefined4 *)local_1e,uVar8);
              puVar6 = (undefined4 *)local_1e;
              uVar8 = (undefined2)((ulong)local_1e >> 0x10);
              if (iVar3 < 6) {
                uVar9 = *(undefined2 *)CONCAT22(uVar8,puVar6 + 3);
                *(uint *)CONCAT22(uVar8,puVar6 + 3) = CONCAT11((char)uVar9,(char)((uint)uVar9 >> 8))
                ;
                puVar4 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)((int)puVar6 + 0xe));
                uVar9 = *puVar4;
                *puVar4 = CONCAT11((char)uVar9,(char)((uint)uVar9 >> 8));
              }
              local_28 = FUN_1180_0a1c(0x4b0,(undefined4 *)local_1a,(int)((ulong)local_1a >> 0x10),
                                       puVar6,uVar8,(undefined4 *)local_12,
                                       (int)((ulong)local_12 >> 0x10),param_1);
              if (local_28 != 0) break;
              local_22 = local_1a;
              puVar1 = local_1e;
              local_1e = local_1a;
              local_1a = puVar1;
            }
            goto LAB_11b8_2673;
          }
        }
      }
    }
    local_28 = DAT_1610_143e;
  }
LAB_11b8_2673:
  if (param_5._2_2_ != 0 || (undefined4 *)param_5 != (undefined4 *)0x0) {
    FUN_1010_0474(0,0,(undefined4 *)param_5,param_5._2_2_);
  }
  if (local_12._2_2_ != 0 || (undefined4 *)local_12 != (undefined4 *)0x0) {
    FUN_1010_0474(0,0,(undefined4 *)local_12,local_12._2_2_);
  }
  if (local_1a._2_2_ != 0 || (undefined4 *)local_1a != (undefined4 *)0x0) {
    FUN_1170_0118((undefined4 *)local_1a,local_1a._2_2_);
  }
  if (local_1e._2_2_ != 0 || (undefined4 *)local_1e != (undefined4 *)0x0) {
    FUN_1170_0118((undefined4 *)local_1e,local_1e._2_2_);
  }
  if (local_16._2_2_ != 0 || (undefined4 *)local_16 != (undefined4 *)0x0) {
    FUN_1170_0118((undefined4 *)local_16,local_16._2_2_);
  }
  if (local_28 == 0) {
    *(undefined4 **)CONCAT22(param_3,param_2) = local_12;
  }
  else if (local_12._2_2_ != 0 || (undefined4 *)local_12 != (undefined4 *)0x0) {
    FUN_1058_0a5e((undefined4 *)local_12,local_12._2_2_);
  }
  return local_28;
}


