
/* ==== FUN_1050_20b4 @ 1050:20b4 ==== 
 * signature: undefined __stdcall16far FUN_1050_20b4(void)
 * body: 1050:20b4-1050:21d6;1050:21d8-1050:226a;1050:226c-1050:2324;1050:2326-1050:248c
 */

void __stdcall16far FUN_1050_20b4(char param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined3 uVar7;
  undefined4 uVar6;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 unaff_SS;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined2 *puVar18;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 uStack_16;
  uint local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 *local_a;
  
  uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
  puVar8 = (undefined4 *)(undefined4 *)*param_4;
  cVar2 = FUN_1050_062a();
  if (cVar2 == '\0') {
    return;
  }
  uVar13 = (undefined2)((ulong)param_4 >> 0x10);
  puVar9 = (undefined4 *)param_4;
  uVar16 = puVar9[3];
  uVar3 = *(byte *)((int)puVar8 + 1) & 0x3f;
  local_12 = uVar3;
  if (uVar3 == 9) {
    local_a = puVar8;
    FUN_1010_0000();
    cVar2 = FUN_1050_062a();
    if (cVar2 != '\0') {
      FUN_10e0_0c5e();
      return;
    }
    uVar3 = 0;
  }
  local_a = puVar8;
  cVar2 = FUN_1050_2096();
  if (cVar2 == '\0') {
    local_c = local_c & 0xff;
  }
  else {
    local_c = CONCAT11(uVar3 == 0x24,(char)local_c);
    uVar3 = 0x20;
  }
  uVar14 = (undefined2)((ulong)uVar16 >> 0x10);
  iVar10 = (int)uVar16;
  local_f = FUN_1128_0000(*(undefined4 *)(iVar10 + 0x14));
  local_10 = FUN_1128_0000(*(undefined4 *)(iVar10 + 0x18));
  **(undefined4 **)*(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)*(undefined4 *)(iVar10 + 0x14);
  if ((uVar3 < 4) || (uVar3 == 0x24)) {
LAB_1050_240e:
    local_c._0_1_ = '\0';
    local_c._1_1_ = 0;
    if ((uVar3 == 0x24) && (local_12 = uVar3, param_2 != 1)) goto LAB_1050_2465;
    local_12 = uVar3;
    if ((param_1 != '\0') && (((*(byte *)(iVar10 + 0x32) & 1) != 0 && (uVar3 == 0)))) {
      local_12 = 0x40;
    }
    uVar16 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x18);
    uVar17 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x18);
    uVar6 = CONCAT22((int)((ulong)uVar17 >> 0x10),(int)uVar17 + 6);
    uVar17 = puVar9[2];
    uVar3 = local_12;
LAB_1050_245d:
    uVar12 = 0;
    uVar13 = 0;
  }
  else {
    if (0x1f < uVar3) {
      if (uVar3 == 0x20) {
        FUN_1218_10be();
      }
      else {
        if (uVar3 == 0x21) {
          puVar18 = &DAT_1610_2d76;
        }
        else {
          if (uVar3 != 0x23) goto LAB_1050_21e7;
          puVar18 = &DAT_1610_2d70;
        }
        FUN_1158_07a8(puVar18);
      }
    }
LAB_1050_21e7:
    uVar4 = FUN_1050_2096();
    uVar5 = (ulong)uVar4;
    if ((char)uVar4 == '\0') {
      if (*(char *)((int)puVar9[4] + 0x1700) != '\0') {
        uVar15 = (undefined2)((ulong)puVar9[2] >> 0x10);
        iVar11 = (int)puVar9[2];
        uVar4 = (*(int *)(iVar11 + 6) - *(int *)(iVar11 + 2)) + *(int *)(iVar10 + 0x20);
        uVar5 = (ulong)uVar4;
        if (uVar4 == *(uint *)(iVar10 + 0x24)) {
          piVar1 = (int *)puVar9[2];
          uVar4 = (((int *)piVar1)[2] - *piVar1) + *(int *)(iVar10 + 0x1e);
          uVar5 = (ulong)uVar4;
          if (uVar4 == *(uint *)(iVar10 + 0x22)) goto LAB_1050_2242;
        }
        goto LAB_1050_2248;
      }
LAB_1050_2242:
      local_c._0_1_ = '\0';
    }
    else {
LAB_1050_2248:
      local_c._0_1_ = '\x01';
    }
    if (((DAT_1610_2e0c == '\0') || ((char)local_c != '\0')) || ((param_2 != 1 && (uVar3 == 8)))) {
      local_e = 0;
    }
    else {
      local_e = 1;
    }
    uVar7 = (undefined3)(uVar5 >> 8);
    uVar16 = FUN_1158_05b0((int)CONCAT31(uVar7,local_c._1_1_),
                           (int)CONCAT31(uVar7,(undefined1)local_e),
                           *(undefined4 *)((int)local_a + 2));
    iVar11 = (int)((ulong)uVar16 >> 0x10);
    *(undefined2 *)(iVar10 + 0x10) = (int)uVar16;
    *(int *)(iVar10 + 0x12) = iVar11;
    if (iVar11 == 0 && *(int *)(iVar10 + 0x10) == 0) goto LAB_1050_240e;
    cVar2 = FUN_1050_2096();
    if (cVar2 == '\0') {
      if (uVar3 != 8) goto LAB_1050_240e;
      local_20 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x10);
      local_1a = *(undefined4 *)(iVar10 + 0x1e);
      uStack_16 = *(undefined4 *)(iVar10 + 0x22);
      local_1c = 0;
      FUN_1220_01b4(&local_20,unaff_SS);
      local_a = &local_20;
      local_c._0_1_ = '\0';
      local_c._1_1_ = 0;
      if (param_2 != 1) goto LAB_1050_2465;
      if (DAT_1610_2e0b != '\0') {
        piVar1 = (int *)*(undefined4 *)(iVar10 + 0x18);
        FUN_1208_106c((int)puVar9[2],(int)((ulong)puVar9[2] >> 0x10),*piVar1 + 6,((int *)piVar1)[1],
                      *piVar1 + 6,((int *)piVar1)[1],param_3,local_a,unaff_SS,*(undefined4 *)piVar1)
        ;
        goto LAB_1050_2465;
      }
      FUN_1128_094e(0,0,3,puVar9[2],
                    CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar10 + 0x18) >> 0x10),
                             (int)*(undefined4 *)*(undefined4 *)(iVar10 + 0x18) + 6),
                    (undefined2)param_3,param_3._2_2_,local_a,unaff_SS);
      uVar16 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x18);
      uVar17 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x18);
      uVar6 = CONCAT22((int)((ulong)uVar17 >> 0x10),(int)uVar17 + 6);
      uVar17 = puVar9[2];
      uVar3 = 1;
      goto LAB_1050_245d;
    }
    piVar1 = (int *)puVar9[2];
    uVar12 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar10 + 0x10) >> 0x10);
    iVar11 = (int)*(undefined4 *)*(undefined4 *)(iVar10 + 0x10);
    FUN_1168_0758(*piVar1 - *(int *)(iVar11 + 2),((int *)piVar1)[1] - *(int *)(iVar11 + 4),
                  *(undefined4 *)(iVar10 + 0x10));
    local_12 = uVar3;
    if (uVar3 == 8) {
      local_12 = 0;
    }
    uVar16 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x18);
    uVar17 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x18);
    uVar6 = CONCAT22((int)((ulong)uVar17 >> 0x10),(int)uVar17 + 6);
    uVar17 = puVar9[2];
    uVar12 = (undefined2)*(undefined4 *)(iVar10 + 0x10);
    uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x10) >> 0x10);
    uVar3 = local_12;
  }
  FUN_1128_094e(uVar12,uVar13,uVar3,uVar17,uVar6,param_3,uVar16);
LAB_1050_2465:
  FUN_1128_0050();
  FUN_1128_0050();
  return;
}


