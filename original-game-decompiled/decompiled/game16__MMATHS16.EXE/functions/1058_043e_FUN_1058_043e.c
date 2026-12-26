
/* ==== FUN_1058_043e @ 1058:043e ==== 
 * signature: undefined __stdcall16far FUN_1058_043e(void)
 * body: 1058:043e-1058:0464;1058:04ba-1058:054a;1058:054c-1058:05bc;1058:05be-1058:05e0;1058:05e2-1058:069c;1058:069e-1058:0784;1058:0786-1058:07c2;1058:07c4-1058:08bc;1058:08be-1058:090e;1058:0910-1058:0988;1058:098a-1058:0a46;1058:0a48-1058:0a5c
 */

void __stdcall16far FUN_1058_043e(undefined2 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined2 *puVar14;
  undefined4 local_52;
  undefined4 local_4e [6];
  undefined1 local_36 [40];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  puVar9 = (undefined4 *)*param_1;
  uVar4 = ((undefined2 *)param_1)[1];
  local_6 = puVar9;
  switch(((undefined2 *)param_1)[4]) {
  case 0:
    local_a = *(long *)((undefined2 *)param_1 + 0xb);
    if (0x1e < local_a) {
      local_a = 0x1e;
    }
    DAT_1610_2d6a =
         FUN_1078_1d74(local_a,puVar9 + 6,uVar4,*(undefined4 *)((undefined2 *)param_1 + 5));
    FUN_11d8_0284(puVar9,uVar4);
    if (local_a == 0x1e) {
      uVar6 = FUN_1148_1962();
      *(undefined2 *)(puVar9 + 0xd) = uVar6;
    }
    if ((*(char *)((int)puVar9 + 0x1b) != '\0') &&
       (*(int *)((int)puVar9 + 0x2a) - *(int *)((int)puVar9 + 0x26) != *(int *)((int)puVar9 + 0x2e))
       ) {
      *(int *)((int)puVar9 + 0x2a) = *(int *)((int)puVar9 + 0x26) + *(int *)((int)puVar9 + 0x2e);
    }
    break;
  case 1:
    ((undefined2 *)param_1)[0xd] = 0x1c;
    goto LAB_1058_0a51;
  case 2:
    if (puVar9[4] != 0) {
      *(undefined2 *)(puVar9 + 7) = *(undefined2 *)((int)*(undefined4 *)puVar9[4] + 0x3a);
    }
    puVar10 = local_4e;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = *puVar12;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_4e);
    FUN_11d8_0284(local_4e,unaff_SS);
    DAT_1610_2d6a = FUN_1410_037c(0x1c,local_36,unaff_SS,*(undefined4 *)((undefined2 *)param_1 + 5))
    ;
    break;
  case 3:
    FUN_1050_248e((undefined2 *)param_1,param_1._2_2_);
    if (puVar9[5] != 0) {
      FUN_1160_12bc((undefined2 *)param_1,param_1._2_2_);
    }
    break;
  case 4:
    uVar13 = FUN_1078_14d4(*(undefined4 *)((undefined2 *)param_1 + 2));
    uVar8 = (undefined2)((ulong)uVar13 >> 0x10);
    uVar6 = *(undefined2 *)((int)uVar13 + 10);
    uVar8 = *(undefined2 *)((int)uVar13 + 0xc);
    local_a = CONCAT22(uVar8,(int)local_a);
    local_52 = CONCAT22(uVar8,uVar6);
    FUN_1600_4854(*(undefined4 *)((undefined2 *)param_1 + 2),uVar6,uVar8);
    uVar13 = *(undefined4 *)((undefined2 *)param_1 + 5);
    puVar14 = param_1;
    uVar11 = FUN_13f8_0000(local_6[4]);
    FUN_13e0_08a2(0x10001,uVar11,uVar13,puVar14);
    FUN_1158_0972(*(undefined4 *)((undefined2 *)param_1 + 2),local_52);
    break;
  default:
    goto LAB_1058_04be;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    FUN_1040_0b0e((undefined2 *)param_1,param_1._2_2_);
    break;
  case 10:
    *(undefined4 *)((undefined2 *)param_1)[5] = 0x53545854;
    *(undefined4 *)((int)*(undefined4 *)((undefined2 *)param_1 + 5) + 4) = 0;
    ((undefined2 *)param_1)[0xe] = 0;
    ((undefined2 *)param_1)[0xd] = 0;
    break;
  case 0xb:
    *(undefined4 *)((undefined2 *)param_1 + 0xd) = 0x54455854;
    break;
  case 0xc:
    FUN_11c8_0454(*(undefined4 *)((undefined2 *)param_1 + 2));
LAB_1058_04be:
    FUN_1050_248e(param_1);
    break;
  case 0xd:
    FUN_1048_05e2(*(undefined4 *)((undefined2 *)param_1 + 2));
    FUN_11c8_0364(puVar9 + 4,uVar4);
    puVar9[5] = 0;
    *(byte *)((int)puVar9 + 0xd) = *(byte *)((int)puVar9 + 0xd) & 0xf7;
    break;
  case 0xe:
    FUN_13e0_0cd2((undefined2 *)param_1,param_1._2_2_);
    if (puVar9[5] == 0) {
      uVar13 = FUN_1078_14be(0);
      *(int *)(puVar9 + 5) = (int)uVar13;
      *(undefined2 *)((int)puVar9 + 0x16) = (int)((ulong)uVar13 >> 0x10);
    }
    FUN_13a0_1264(0x10001,*(undefined4 *)((undefined2 *)param_1 + 2));
    break;
  case 0xf:
    _local_6 = (undefined4 *)CONCAT22(uVar4,puVar9);
    iVar7 = FUN_13e0_0d24(*(undefined4 *)((undefined2 *)param_1 + 2),puVar9,uVar4,
                          *(undefined4 *)((undefined2 *)param_1 + 5));
    puVar12 = _local_6;
    ((undefined2 *)param_1)[0xd] = iVar7;
    ((undefined2 *)param_1)[0xe] = iVar7 >> 0xf;
    if (iVar7 == 0) {
      uVar5 = (ulong)_local_6 >> 0x10;
      uVar4 = (int)uVar5;
      puVar9 = local_6 + 4;
      _local_6 = puVar12;
      iVar7 = FUN_13f8_018a(puVar9,uVar4);
      ((undefined2 *)param_1)[0xd] = iVar7;
      ((undefined2 *)param_1)[0xe] = iVar7 >> 0xf;
      uVar13 = *(undefined4 *)*puVar9;
      ((undefined4 *)_local_6)[5] = *(undefined4 *)((int)uVar13 + 0x3e);
    }
    else {
      FUN_1188_0498(_local_6,*(undefined4 *)((undefined2 *)param_1 + 2));
    }
    break;
  case 0x10:
    FUN_13f8_012e(puVar9,uVar4);
    FUN_13e0_0a62(puVar9,uVar4);
    FUN_13f8_0168(puVar9,uVar4);
    goto LAB_1058_07b1;
  case 0x11:
    FUN_13e0_0cfa((undefined2 *)param_1,param_1._2_2_);
    FUN_13f8_03ba((undefined2 *)param_1,param_1._2_2_);
    FUN_13f8_0474(puVar9,uVar4);
    return;
  case 0x15:
    FUN_1050_248e((undefined2 *)param_1,param_1._2_2_);
    if (local_6[4] != 0) {
      uVar13 = FUN_1018_045e(local_6[4]);
      puVar1 = (undefined2 *)param_1 + 0xd;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar13;
      ((undefined2 *)param_1)[0xe] =
           ((undefined2 *)param_1)[0xe] + (int)((ulong)uVar13 >> 0x10) +
           (uint)CARRY2(uVar2,(uint)uVar13);
      puVar12 = (undefined4 *)FUN_1090_0a3a(local_6[4]);
      local_a._2_2_ = (undefined2)((ulong)puVar12 >> 0x10);
      puVar9 = (undefined4 *)puVar12;
      if (puVar12 != (undefined4 *)0x0) {
        uVar13 = FUN_1018_045e(puVar12);
        puVar1 = (undefined2 *)param_1 + 0xd;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar13;
        ((undefined2 *)param_1)[0xe] =
             ((undefined2 *)param_1)[0xe] + (int)((ulong)uVar13 >> 0x10) +
             (uint)CARRY2(uVar2,(uint)uVar13);
        uVar13 = FUN_1018_045e(*(undefined4 *)((int)*puVar9 + 4));
        puVar1 = (undefined2 *)param_1 + 0xd;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar13;
        ((undefined2 *)param_1)[0xe] =
             ((undefined2 *)param_1)[0xe] + (int)((ulong)uVar13 >> 0x10) +
             (uint)CARRY2(uVar2,(uint)uVar13);
        uVar13 = FUN_1018_045e(*(undefined4 *)((int)*puVar9 + 8));
        puVar1 = (undefined2 *)param_1 + 0xd;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar13;
        ((undefined2 *)param_1)[0xe] =
             ((undefined2 *)param_1)[0xe] + (int)((ulong)uVar13 >> 0x10) +
             (uint)CARRY2(uVar2,(uint)uVar13);
        uVar13 = FUN_1018_045e(*(undefined4 *)((int)*puVar9 + 0x10));
        puVar1 = (undefined2 *)param_1 + 0xd;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar13;
        ((undefined2 *)param_1)[0xe] =
             ((undefined2 *)param_1)[0xe] + (int)((ulong)uVar13 >> 0x10) +
             (uint)CARRY2(uVar2,(uint)uVar13);
        return;
      }
    }
    break;
  case 0x17:
    puVar10 = (undefined4 *)((undefined2 *)param_1)[0xb];
    uVar6 = ((undefined2 *)param_1)[0xc];
    *puVar10 = *(undefined4 *)((int)puVar9 + 0x26);
    puVar10[1] = *(undefined4 *)((int)puVar9 + 0x2a);
LAB_1058_07b1:
    *(undefined4 *)((undefined2 *)param_1 + 0xd) = 0;
    return;
  case 0x1e:
    uVar4 = ((undefined2 *)param_1)[5];
    uVar6 = ((undefined2 *)param_1)[6];
    FUN_1050_248e((undefined2 *)param_1,param_1._2_2_);
    if ((*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf444)) {
      uVar13 = FUN_10a8_1788(uVar4,uVar6,*(undefined4 *)((undefined2 *)param_1 + 2));
LAB_1058_08fe:
      ((undefined2 *)param_1)[0xd] = (int)uVar13;
      ((undefined2 *)param_1)[0xe] = (int)((ulong)uVar13 >> 0x10);
      return;
    }
    break;
  case 0x1f:
    uVar4 = ((undefined2 *)param_1)[5];
    uVar6 = ((undefined2 *)param_1)[6];
    FUN_1050_248e((undefined2 *)param_1,param_1._2_2_);
    if ((*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf444)) {
      uVar13 = FUN_13f8_04da(uVar4,uVar6,*(undefined4 *)((undefined2 *)param_1 + 2));
      goto LAB_1058_08fe;
    }
    break;
  case 0x22:
    FUN_1050_248e((undefined2 *)param_1,param_1._2_2_);
    if ((*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf82b) ||
       (*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf82a)) {
      uVar13 = FUN_13f8_0cc0(*(undefined4 *)((undefined2 *)param_1 + 5),
                             *(undefined4 *)((undefined2 *)param_1 + 2));
      goto LAB_1058_08fe;
    }
    break;
  case 0x23:
    FUN_1050_248e((undefined2 *)param_1,param_1._2_2_);
    if (*(long *)((undefined2 *)param_1 + 0xd) == -0x7ffbf821) {
      uVar13 = FUN_13f8_13ba(puVar9,uVar4,*(undefined4 *)((undefined2 *)param_1 + 2),
                             *(undefined4 *)((undefined2 *)param_1 + 5));
      goto LAB_1058_08fe;
    }
    break;
  case 0x28:
    local_e = *(undefined4 *)((undefined2 *)param_1)[5];
    local_a = ((undefined4 *)((undefined2 *)param_1)[5])[1];
    *(undefined4 *)((int)puVar9 + 0x26) = local_e;
    *(undefined4 *)((int)puVar9 + 0x2a) = local_a;
    FUN_10d8_04aa(0x10000,*(undefined4 *)((undefined2 *)param_1 + 2));
    if (*(char *)((int)local_6 + 0x1b) == '\0') {
      *(int *)((int)local_6 + 0x2e) = *(int *)((int)local_6 + 0x2a) - *(int *)((int)local_6 + 0x26);
    }
    else {
      *(int *)((int)local_6 + 0x2e) = (int)local_a - (int)local_e;
      *(undefined4 *)((int)local_6 + 0x26) = local_e;
      *(undefined4 *)((int)local_6 + 0x2a) = local_a;
    }
    *(undefined4 *)((undefined2 *)param_1 + 0xd) = 1;
    DAT_1610_2a14 = *(undefined4 *)((undefined2 *)param_1 + 2);
    return;
  case 0x29:
    ((undefined2 *)param_1)[0xd] = 2;
LAB_1058_0a51:
    ((undefined2 *)param_1)[0xe] = 0;
  }
  return;
}


