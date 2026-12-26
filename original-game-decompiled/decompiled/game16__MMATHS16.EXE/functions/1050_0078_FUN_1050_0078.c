
/* ==== FUN_1050_0078 @ 1050:0078 ==== 
 * signature: undefined __stdcall16far FUN_1050_0078(void)
 * body: 1050:0078-1050:009e;1050:00e6-1050:016a;1050:016c-1050:0176;1050:0178-1050:01d6;1050:01d8-1050:0214;1050:0216-1050:023a;1050:023c-1050:027e;1050:0280-1050:02d8;1050:02da-1050:04d6;1050:04d8-1050:0520;1050:0522-1050:05e6
 */

undefined4 * __stdcall16far FUN_1050_0078(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 local_62;
  undefined4 local_5e;
  undefined4 local_5a [7];
  undefined1 local_3e [36];
  undefined4 local_1a;
  undefined4 *local_16;
  long local_12;
  undefined4 local_e;
  undefined2 *local_a;
  undefined4 *local_6;
  
  puVar7 = *(undefined4 **)param_1;
  uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
  local_6 = puVar7;
  switch(*(undefined2 *)((undefined4 *)param_1 + 2)) {
  case 0:
    FUN_10d0_0d96(*(undefined4 *)((int)(undefined4 *)param_1 + 10));
    local_a = (undefined2 *)*(long *)((int)(undefined4 *)param_1 + 0x16);
    if (0x1c < (long)local_a) {
      local_a = (undefined2 *)0x1c;
    }
    local_5e = (undefined4 *)CONCAT22(uVar2,puVar7);
    DAT_1610_2d6a =
         (undefined4 *)
         FUN_1078_1d74(local_a,puVar7 + 7,uVar2,*(undefined4 *)((int)(undefined4 *)param_1 + 10));
    puVar4 = (undefined4 *)FUN_10d0_0dd8(local_5e);
    break;
  case 1:
    puVar4 = (undefined4 *)FUN_13a0_0594((undefined4 *)param_1,param_1._2_2_);
    if (*(int *)(puVar7 + 7) < 0) {
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = 0x1c;
    }
    else {
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = 0x16;
    }
    *(undefined2 *)((undefined4 *)param_1 + 7) = 0;
    break;
  case 2:
    if (*(int *)(puVar7 + 7) < 0) {
      uVar5 = 0x1c;
    }
    else {
      uVar5 = 0x16;
    }
    local_a = (undefined2 *)(ulong)uVar5;
    puVar4 = local_5a;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      puVar11 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar1 = *puVar11;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_5a);
    FUN_10d0_0dd8(local_5a,unaff_SS);
    puVar4 = (undefined4 *)
             FUN_1410_037c(local_a,local_3e,unaff_SS,
                           *(undefined4 *)((int)(undefined4 *)param_1 + 10));
    DAT_1610_2d6a = puVar4;
    break;
  case 3:
    puVar4 = (undefined4 *)
             FUN_1090_05ec(*(undefined4 *)((int)(undefined4 *)param_1 + 10),(undefined4 *)param_1,
                           param_1._2_2_);
    break;
  case 4:
    puVar4 = (undefined4 *)
             FUN_13a0_07de(*(undefined4 *)((int)(undefined4 *)param_1 + 10),(undefined4 *)param_1,
                           param_1._2_2_);
    break;
  case 5:
    cVar3 = FUN_1088_0744(puVar7,uVar2);
    if (cVar3 != '\0') {
      puVar7 = (undefined4 *)FUN_13a0_0ac8(param_1);
      return puVar7;
    }
  default:
switchD_1050_009a_caseD_c:
    puVar4 = (undefined4 *)FUN_1050_248e(param_1);
    break;
  case 6:
    puVar4 = (undefined4 *)FUN_1088_0744(puVar7,uVar2);
    if ((char)puVar4 != '\0') {
      if ((*(byte *)(puVar7 + 3) & 4) == 0) {
        return puVar4;
      }
      puVar7 = (undefined4 *)FUN_13a0_0328(param_1);
      return puVar7;
    }
    goto switchD_1050_009a_caseD_c;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    puVar4 = (undefined4 *)FUN_1040_0b0e((undefined4 *)param_1,param_1._2_2_);
    break;
  case 10:
    *(undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 10) = 0x42495444;
    *(undefined4 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 10) + 4) = 0;
    puVar4 = (undefined4 *)param_1;
    goto LAB_1050_026d;
  case 0xb:
    *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 0x50494354;
    return (undefined4 *)param_1;
  case 0xd:
    FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    puVar4 = (undefined4 *)FUN_11b8_1276(puVar7,uVar2);
    if (*(int *)(puVar7 + 7) < 0) {
      puVar7 = (undefined4 *)FUN_10c0_10be(puVar7 + 6,uVar2);
      return puVar7;
    }
    break;
  case 0xe:
    FUN_13e0_0cd2((undefined4 *)param_1,param_1._2_2_);
    goto LAB_1050_02ca;
  case 0xf:
    puVar7 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if (*(long *)((int)(undefined4 *)param_1 + 0x1a) != 0) {
      return puVar7;
    }
    local_6[4] = 0;
    local_62 = CONCAT22(uVar2,(int)local_6 + 0xf);
    FUN_1210_0268(0x10000,(int)local_6 + 0xf,uVar2);
    puVar7 = (undefined4 *)FUN_1210_0268(0x20000,local_62);
    if (-1 < *(int *)(local_6 + 7)) {
      return puVar7;
    }
    iVar8 = FUN_1120_0c94(local_6 + 6,uVar2);
    if (iVar8 == 0) {
      return (undefined4 *)0x0;
    }
    FUN_10c0_10be((undefined4 *)CONCAT22(uVar2,local_6 + 5));
    FUN_1188_0498(*param_1,((undefined4 *)param_1)[1]);
    puVar11 = (undefined4 *)(long)iVar8;
    goto LAB_1050_05d6;
  case 0x10:
    *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 1;
    local_12 = 0;
    local_e = (undefined4 *)FUN_1160_149e(((undefined4 *)param_1)[1]);
    uVar10 = FUN_1018_045e(*local_e);
    puVar4 = (undefined4 *)FUN_1420_0a4a(uVar10);
    if ((char)puVar4 != '\0') {
      if (*(int *)((undefined4 *)local_e + 2) < 0) {
        FUN_10b0_09fe();
        local_12 = FUN_1028_0886();
        if (local_12 != 0) {
          uVar9 = (undefined2)((ulong)*(undefined4 *)local_6[6] >> 0x10);
          iVar8 = (int)*(undefined4 *)local_6[6];
          local_16 = (undefined4 *)*(ulong *)(iVar8 + 0x2a);
          *(long *)(iVar8 + 0x2a) = local_12;
        }
      }
      local_a = (undefined2 *)FUN_1078_14be(0x12);
      puVar6 = (undefined2 *)local_a;
      if (local_a != (undefined2 *)0x0) {
        puVar4 = (undefined4 *)*local_a;
        uVar9 = puVar6[1];
        puVar7 = (undefined4 *)local_e;
        for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          puVar11 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar1 = *puVar11;
        }
        *(undefined2 *)puVar4 = *(undefined2 *)puVar7;
        *(undefined4 *)((int)(undefined4 *)param_1 + 10) = local_a;
        FUN_1158_08dc();
        FUN_13e0_0abc(1,0x42495444,*(undefined4 *)((int)(undefined4 *)param_1 + 10),
                      (undefined4 *)param_1,param_1._2_2_);
        puVar6 = (undefined2 *)FUN_1080_0e30(local_a);
      }
      puVar11 = (undefined4 *)ZEXT24(puVar6);
      if (local_12 != 0) {
        *(ulong *)((int)*(undefined4 *)local_6[6] + 0x2a) = (ulong)local_16;
        puVar11 = local_16;
      }
      puVar4 = (undefined4 *)puVar11;
      if (*(long *)((int)(undefined4 *)param_1 + 0x1a) == 0) {
        FUN_1210_0268(0,CONCAT22(uVar2,(int)local_6 + 0xf));
        local_1a = *(undefined4 *)((int)local_6 + 0x2e);
        puVar4 = (undefined4 *)FUN_1370_1ee4(&local_1a,unaff_SS,0x52475054,4);
        DAT_1610_2d6a = puVar4;
      }
    }
    break;
  case 0x11:
    FUN_13e0_0cfa((undefined4 *)param_1,param_1._2_2_);
LAB_1050_02ca:
    puVar7 = (undefined4 *)FUN_13a0_09c2((undefined4 *)param_1,param_1._2_2_);
    return puVar7;
  case 0x15:
    puVar11 = (undefined4 *)FUN_1090_0680();
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = (undefined4 *)puVar11;
    *(int *)((undefined4 *)param_1 + 7) = (int)((ulong)puVar11 >> 0x10);
    return (undefined4 *)puVar11;
  case 0x17:
    puVar4 = (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x16);
    uVar9 = *(undefined2 *)((undefined4 *)param_1 + 6);
    *puVar4 = *(undefined4 *)((int)puVar7 + 0x1e);
    puVar4[1] = *(undefined4 *)((int)puVar7 + 0x22);
LAB_1050_026d:
    *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 0;
    return puVar4;
  case 0x1e:
    uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 10);
    uVar9 = *(undefined2 *)((undefined4 *)param_1 + 3);
    puVar7 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) != -0x7ffbf445) &&
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) != -0x7ffbf444)) {
      return puVar7;
    }
    puVar11 = (undefined4 *)FUN_13a0_0bd0(uVar2,uVar9,((undefined4 *)param_1)[1]);
    goto LAB_1050_05d6;
  case 0x1f:
    uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 10);
    uVar9 = *(undefined2 *)((undefined4 *)param_1 + 3);
    puVar7 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) != -0x7ffbf445) &&
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) != -0x7ffbf444)) {
      return puVar7;
    }
    puVar11 = (undefined4 *)FUN_13a0_0de8(uVar2,uVar9,((undefined4 *)param_1)[1]);
    goto LAB_1050_05d6;
  case 0x22:
    puVar7 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) != -0x7ffbf82b) &&
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) != -0x7ffbf82a)) {
      return puVar7;
    }
    puVar11 = (undefined4 *)
              FUN_13a0_0f1c(*(undefined4 *)((int)(undefined4 *)param_1 + 10),
                            ((undefined4 *)param_1)[1]);
LAB_1050_05d6:
    puVar4 = (undefined4 *)puVar11;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = puVar4;
    *(int *)((undefined4 *)param_1 + 7) = (int)((ulong)puVar11 >> 0x10);
  }
  return puVar4;
}


