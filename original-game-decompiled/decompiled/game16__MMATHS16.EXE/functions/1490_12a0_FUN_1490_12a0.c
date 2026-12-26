
/* ==== FUN_1490_12a0 @ 1490:12a0 ==== 
 * signature: undefined __stdcall16far FUN_1490_12a0(void)
 * body: 1490:12a0-1490:161b
 */

void __stdcall16far FUN_1490_12a0(char param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 local_16a;
  undefined1 local_162 [278];
  undefined1 local_4c [38];
  undefined4 local_26;
  undefined1 local_22 [4];
  undefined1 local_1e [4];
  int local_1a;
  int local_18;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar8 = FUN_1490_114e((int *)param_2,param_2._2_2_);
  local_6 = (undefined4 *)CONCAT22((int)((ulong)uVar8 >> 0x10),(undefined4 *)local_6);
  if (DAT_1610_2d6a == 0) {
    FUN_13c8_06d8();
    DAT_1610_2d6a =
         FUN_1488_141c(1,(int)uVar8,local_6._2_2_,(int)*(undefined4 *)((int *)param_2 + 5),
                       (int)((ulong)*(undefined4 *)((int *)param_2 + 5) >> 0x10),0x4341532a,param_3)
    ;
    if (DAT_1610_2d6a == 0) {
      piVar2 = (int *)*DAT_1610_29f0;
      iVar6 = *(int *)(*param_2 * 0x18 + *piVar2 + 8) * 0x166 + *DAT_1610_0cc8;
      iVar4 = *(int *)(iVar6 + -0x22);
      iVar6 = *(int *)(iVar6 + -0x20);
      local_a = (long *)CONCAT22(iVar6,(long *)local_a);
      if (iVar6 != 0 || iVar4 != 0) {
        local_16a = CONCAT22(iVar6,iVar4);
        local_6 = (undefined4 *)FUN_1010_0446(0,iVar4,iVar6);
        FUN_1170_105c(*(undefined2 *)
                       ((int)*(undefined4 *)DAT_1610_0cc8 +
                        *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + *param_2 * 0x18 + 8) * 0x166 +
                       0x10),local_6,local_162,unaff_SS);
        FUN_1010_0474(0,local_16a);
      }
      FUN_1410_0042(param_3,local_4c,unaff_SS);
      local_e._2_2_ = (int)((ulong)*(undefined4 *)((int *)param_2 + 1) >> 0x10);
      local_e = CONCAT22(local_e._2_2_ + -1,(int)*(undefined4 *)((int *)param_2 + 1));
      puVar3 = (undefined4 *)FUN_14a0_0734();
      local_e = *puVar3;
      iVar4 = *(int *)((int)puVar3 + 2);
      while (iVar4 != 0) {
        iVar6 = (int)local_e;
        if (((int *)param_2)[3] <= iVar6) {
          if (((int *)param_2)[3] != iVar6) {
            return;
          }
          if (((int *)param_2)[4] < iVar4) {
            return;
          }
        }
        local_a = (long *)FUN_1010_0122(iVar6,iVar4);
        uVar5 = (undefined2)((ulong)local_a >> 0x10);
        if (*(char *)((int)(long *)local_a + 0xe) != '\0') {
          if (((*(byte *)((int)(long *)local_a + 0xd) & 2) != 0) &&
             (*(long *)((int)*(undefined4 *)DAT_1610_0cc8 +
                        *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + *param_2 * 0x18 + 8) * 0x166 +
                       -0x22) != 0)) {
            FUN_1490_1204(local_a,(int)local_e,(int)((ulong)local_e >> 0x10),param_2,local_162,
                          unaff_SS);
          }
          local_1a = (int)*(char *)((int)(long *)local_a + 0xe);
          local_18 = local_1a >> 0xf;
          local_12 = FUN_1040_0ab2(0,0,0,0x10000,local_e);
          local_16 = 0;
          local_6 = (undefined4 *)*local_a;
          if (local_6 != (undefined4 *)0x0) {
            if (param_1 != '\0') {
              FUN_11b8_0dba(0,0,0,0,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
              FUN_11b8_0dba(0,0,0,0x50000,local_6);
              FUN_11b8_0dba(0,0,0,0x60000,local_6);
              FUN_11b8_0dba(0,0,0,0x70000,local_6);
              FUN_11b8_0dba(0,0,0,0xb0000,local_6);
            }
            local_16 = FUN_1068_0574(local_6);
          }
          DAT_1610_2d6a = FUN_1388_1ae2(local_16 + local_12 + 0xc,((long *)local_a)[1],param_3);
          if (DAT_1610_2d6a != 0) {
            return;
          }
          puVar3 = &local_26;
          piVar7 = &local_1a;
          for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
            puVar1 = puVar3;
            puVar3 = puVar3 + 1;
            piVar2 = piVar7;
            piVar7 = piVar7 + 2;
            *puVar1 = *(undefined4 *)piVar2;
          }
          FUN_1148_1804(&local_26,unaff_SS);
          FUN_1148_1804(local_1e,unaff_SS);
          FUN_1148_1804(local_22,unaff_SS);
          DAT_1610_2d6a = FUN_1388_1b6e(0xc,0,&local_26,unaff_SS,param_3);
          if (DAT_1610_2d6a != 0) {
            return;
          }
          iVar4 = 0;
          if ((-1 < local_16) && ((0 < local_16._2_2_ || ((int)local_16 != 0)))) {
            FUN_13d8_0aac(local_6);
            FUN_1010_0446(0,local_6);
            DAT_1610_2d6a =
                 FUN_1388_1b6e((int)local_16,(int)((ulong)local_16 >> 0x10),*local_6,param_3);
            FUN_1010_0474(0,local_6);
            FUN_11a8_075c(local_6);
            iVar4 = DAT_1610_2d6a;
            if (DAT_1610_2d6a != 0) {
              return;
            }
          }
          DAT_1610_2d6a = iVar4;
          FUN_1040_0ab2(0,0,local_4c,unaff_SS,2,local_e);
          if (DAT_1610_2d6a != 0) {
            return;
          }
          FUN_11d8_01d0(param_3);
          if (DAT_1610_2d6a != 0) {
            return;
          }
        }
        puVar3 = (undefined4 *)FUN_14a0_0734();
        local_e = *puVar3;
        iVar4 = *(int *)((int)puVar3 + 2);
      }
    }
  }
  return;
}


