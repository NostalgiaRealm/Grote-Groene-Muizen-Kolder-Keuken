
/* ==== FUN_1600_543e @ 1600:543e ==== 
 * signature: undefined __stdcall16far FUN_1600_543e(void)
 * body: 1600:543e-1600:54e2;1600:54e4-1600:550a;1600:550c-1600:565a;1600:565c-1600:576b
 */

int __stdcall16far
FUN_1600_543e(int param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined4 uVar9;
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
  if (param_4._2_2_ == 0 && (undefined4 *)param_4 == (undefined4 *)0x0) {
    *param_2 = 0;
    iVar3 = local_28;
  }
  else {
    uVar9 = FUN_1068_0574((undefined4 *)param_4,param_4._2_2_);
    local_12 = (undefined4 *)FUN_1068_082c(3,uVar9);
    if (local_12 == (undefined4 *)0x0) {
      iVar3 = FUN_1088_0204();
    }
    else {
      FUN_1010_0446(0,0,(undefined4 *)param_4,param_4._2_2_);
      FUN_1010_0446(0,0,(undefined4 *)local_12,(int)((ulong)local_12 >> 0x10));
      FUN_1120_0d42(0x14,0,(int)*local_12,(int)((ulong)*local_12 >> 0x10),(int)*param_4,
                    (int)((ulong)*param_4 >> 0x10));
      local_6 = (undefined4 *)*local_12;
      uVar8 = (undefined2)((ulong)local_6 >> 0x10);
      puVar5 = (undefined4 *)local_6;
      uVar7 = *(undefined2 *)local_6;
      *(uint *)local_6 =
           CONCAT11((char)*(undefined2 *)((int)puVar5 + 2),
                    (char)((uint)*(undefined2 *)((int)puVar5 + 2) >> 8));
      *(undefined2 *)((int)puVar5 + 2) = CONCAT11((char)uVar7,(char)((uint)uVar7 >> 8));
      uVar7 = *(undefined2 *)CONCAT22(uVar8,puVar5 + 1);
      *(uint *)CONCAT22(uVar8,puVar5 + 1) =
           CONCAT11((char)*(undefined2 *)((int)puVar5 + 6),
                    (char)((uint)*(undefined2 *)((int)puVar5 + 6) >> 8));
      *(undefined2 *)((int)puVar5 + 6) = CONCAT11((char)uVar7,(char)((uint)uVar7 >> 8));
      uVar7 = *(undefined2 *)CONCAT22(uVar8,puVar5 + 2);
      *(uint *)CONCAT22(uVar8,puVar5 + 2) =
           CONCAT11((char)*(undefined2 *)((int)puVar5 + 10),
                    (char)((uint)*(undefined2 *)((int)puVar5 + 10) >> 8));
      *(undefined2 *)((int)puVar5 + 10) = CONCAT11((char)uVar7,(char)((uint)uVar7 >> 8));
      uVar7 = *(undefined2 *)CONCAT22(uVar8,puVar5 + 3);
      *(uint *)CONCAT22(uVar8,puVar5 + 3) = CONCAT11((char)uVar7,(char)((uint)uVar7 >> 8));
      puVar4 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)((int)puVar5 + 0xe));
      uVar7 = *puVar4;
      *puVar4 = CONCAT11((char)uVar7,(char)((uint)uVar7 >> 8));
      uVar7 = *(undefined2 *)CONCAT22(uVar8,puVar5 + 4);
      *(uint *)CONCAT22(uVar8,puVar5 + 4) = CONCAT11((char)uVar7,(char)((uint)uVar7 >> 8));
      if ((param_1 == 0) &&
         (((*(int *)((int)puVar5 + 0xe) != 0x14 || (*(int *)(puVar5 + 4) != 0x32)) ||
          (puVar5[1] != 0x14)))) {
        local_28 = -0x32;
        iVar3 = local_28;
      }
      else {
        *local_6 = puVar5[1];
        local_16 = (undefined4 *)FUN_1178_1546(3,0x4b0,0);
        iVar3 = DAT_1610_143e;
        if (((local_16 != (undefined4 *)0x0) &&
            (local_1a = (undefined4 *)FUN_1178_1546(3,0x4b0,0), iVar3 = DAT_1610_143e,
            local_1a != (undefined4 *)0x0)) &&
           (local_1e = (undefined4 *)FUN_1178_1546(3,0x4b0,0), iVar3 = DAT_1610_143e,
           local_1e != (undefined4 *)0x0)) {
          local_6 = (undefined4 *)*param_4;
          local_e = FUN_1180_09a2((undefined4 *)local_6 + 1,(int)((ulong)local_6 >> 0x10),param_3);
          local_a = FUN_1180_09a2((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),param_3);
          local_26 = local_e;
          while (iVar3 = local_28, local_26 < local_a) {
            FUN_1028_09de(DAT_1610_2b2c,DAT_1610_2b30,&local_26,unaff_SS,(undefined4 *)local_16,
                          (int)((ulong)local_16 >> 0x10),(undefined4 *)param_4,param_4._2_2_,param_3
                         );
            uVar7 = (undefined2)((ulong)local_1e >> 0x10);
            puVar5 = (undefined4 *)local_16;
            puVar6 = (undefined4 *)local_1e;
            for (iVar3 = 300; iVar3 != 0; iVar3 = iVar3 + -1) {
              puVar2 = puVar6;
              puVar6 = puVar6 + 1;
              puVar1 = puVar5;
              puVar5 = puVar5 + 1;
              *puVar2 = *puVar1;
            }
            FUN_1600_78a1((undefined4 *)local_1e,uVar7);
            local_28 = FUN_1180_0a1c(1000,(undefined4 *)local_1a,(int)((ulong)local_1a >> 0x10),
                                     (undefined4 *)local_1e,(int)((ulong)local_1e >> 0x10),
                                     (undefined4 *)local_12,(int)((ulong)local_12 >> 0x10),param_1);
            iVar3 = local_28;
            if (local_28 != 0) break;
            local_22 = local_1a;
            puVar1 = local_1e;
            local_1e = local_1a;
            local_1a = puVar1;
          }
        }
      }
    }
  }
  local_28 = iVar3;
  if (param_4._2_2_ != 0 || (undefined4 *)param_4 != (undefined4 *)0x0) {
    FUN_1010_0474(0,0,(undefined4 *)param_4,param_4._2_2_);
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
    *param_2 = local_12;
  }
  else if (local_12._2_2_ != 0 || (undefined4 *)local_12 != (undefined4 *)0x0) {
    FUN_1058_0a5e((undefined4 *)local_12,local_12._2_2_);
  }
  return local_28;
}


