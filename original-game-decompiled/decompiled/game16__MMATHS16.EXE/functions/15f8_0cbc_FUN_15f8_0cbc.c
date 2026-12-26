
/* ==== FUN_15f8_0cbc @ 15f8:0cbc ==== 
 * signature: undefined __stdcall16near FUN_15f8_0cbc(void)
 * body: 15f8:0cbc-15f8:0cec;15f8:0cee-15f8:0d6a;15f8:0d6c-15f8:0d7c;15f8:0d7e-15f8:0e4a;15f8:0e4c-15f8:0eba;15f8:0ebc-15f8:0ed8;15f8:0eda-15f8:0f0e;15f8:0f10-15f8:0f34;15f8:0f36-15f8:0f52;15f8:0f54-15f8:101e;15f8:1020-15f8:102a;15f8:102c-15f8:1036;15f8:1038-15f8:1130;15f8:1132-15f8:116e
 */

undefined2 FUN_15f8_0cbc(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  long lVar14;
  undefined4 local_c;
  int local_8;
  
  piVar12 = (int *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_4 == (int *)0x0) && (param_2 == 0)) {
    *(undefined2 *)((int)param_3 + 8) = 0;
    if (*(int *)((int)param_3 + 10) == 0x10) {
      *(undefined2 *)((int)param_3 + 0xc) = 0x456;
    }
    else {
      *(undefined2 *)((int)param_3 + 0xc) = 0x444;
    }
    *(undefined2 *)((int)param_3 + 0x10) = 0x468;
    *(undefined4 *)((int)param_3 + 0x38) = 0;
    *(undefined2 *)((int)param_3 + 0x3c) = 0;
    piVar12[2] = 0;
    piVar12[3] = 0;
    *param_1 = 0;
    piVar12[1] = 0;
    *(undefined2 *)((int)param_3 + 0x46) = 0;
    *(undefined2 *)((int)param_3 + 0x44) = 0;
    return 1;
  }
  uVar13 = FUN_12f0_0000(param_4);
  piVar4 = *(int **)param_4;
  if (((int)uVar13 == *piVar4) && ((int)((ulong)uVar13 >> 0x10) == ((int *)piVar4)[1])) {
    if (param_2 == 0) {
      *(undefined2 *)((int)param_3 + 0x62) = 0;
    }
    else {
      *(undefined2 *)((int)param_3 + 100) = 0;
    }
  }
  else {
    FUN_1600_1048(param_4);
    if (param_2 == 0) {
      *(undefined2 *)((int)param_3 + 0x62) = 1;
    }
    else {
      *(undefined2 *)((int)param_3 + 100) = 1;
    }
  }
  iVar10 = *param_4;
  iVar11 = ((int *)param_4)[1];
  *(undefined4 *)param_1 = *(undefined4 *)(iVar10 + 6);
  *(undefined4 *)(piVar12 + 2) = *(undefined4 *)(iVar10 + 10);
  if (param_2 == 0) {
    *(undefined2 *)((int)param_3 + 8) = *(undefined2 *)((int)*(undefined4 *)param_4 + 0x20);
    *(uint *)((int)param_3 + 0x1a) = *(uint *)((int)*(undefined4 *)param_4 + 4) & 0x3fff;
    uVar13 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_4 + 0x2a);
    *(undefined4 *)((int)param_3 + 0x28) = CONCAT22((int)((ulong)uVar13 >> 0x10),(int)uVar13 + 8);
    uVar13 = FUN_12f0_0000(param_4);
    *(undefined2 *)((int)param_3 + 0x38) = (int)uVar13;
    *(undefined2 *)((int)param_3 + 0x3a) = (int)((ulong)uVar13 >> 0x10);
    *(undefined2 *)((int)param_3 + 0x3c) = 0;
    lVar14 = (long)(piVar12[2] - *param_1) * (long)*(int *)((int)param_3 + 0x1a);
    if (((int)((ulong)lVar14 >> 0x10) + (uint)CARRY2((uint)lVar14,*(uint *)((int)param_3 + 0x38))) *
        0x1000 + *(int *)((int)param_3 + 0x3a) == *(int *)((int)param_3 + 0x3a)) {
      *(undefined4 *)((int)param_3 + 0x44) = 0;
    }
    else {
      uVar13 = FUN_1068_082c();
      iVar10 = (int)((ulong)uVar13 >> 0x10);
      *(undefined2 *)((int)param_3 + 0x48) = (int)uVar13;
      *(int *)((int)param_3 + 0x4a) = iVar10;
      if (iVar10 == 0 && *(int *)((int)param_3 + 0x48) == 0) {
        *(undefined4 *)((int)param_3 + 0x44) = 0;
        return 0;
      }
      uVar13 = FUN_1010_0446(0,*(undefined4 *)((int)param_3 + 0x48));
      *(undefined2 *)((int)param_3 + 0x44) = (int)uVar13;
      *(undefined2 *)((int)param_3 + 0x46) = (int)((ulong)uVar13 >> 0x10);
    }
    if (*(int *)((int)param_3 + 8) != 8) {
      return 0;
    }
    if (*(int *)((int)param_3 + 10) == 0x10) {
      *(undefined2 *)((int)param_3 + 0xc) = 0x166;
    }
    else {
      *(undefined2 *)((int)param_3 + 0xc) = 0x10e;
    }
    *(undefined2 *)((int)param_3 + 0x10) = 0x1be;
    return 1;
  }
  *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)*(undefined4 *)param_4 + 0x20);
  uVar13 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_4 + 0x2a);
  *(undefined4 *)((int)param_3 + 0x2c) = CONCAT22((int)((ulong)uVar13 >> 0x10),(int)uVar13 + 8);
  *(undefined4 *)((int)param_3 + 0x30) = 0;
  lVar14 = FUN_10c8_05c2((int)param_3 + 0x4c,param_3._2_2_,param_4);
  uVar8 = (undefined2)((ulong)lVar14 >> 0x10);
  iVar10 = (int)lVar14;
  if (lVar14 == 0) {
    *(undefined2 *)((int)param_3 + 0x50) = 0;
  }
  else {
    *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)(iVar10 + 0xe);
    local_8 = *(int *)(iVar10 + 8);
    uVar8 = FUN_15f8_0c5a(*(undefined2 *)(iVar10 + 0xe),*(undefined2 *)(iVar10 + 4));
    *(undefined2 *)((int)param_3 + 0x1c) = uVar8;
    if (0 < local_8) {
      lVar14 = (long)*(int *)((int)param_3 + 0x1c) * (long)(local_8 + -1);
      uVar5 = (uint)lVar14;
      puVar1 = (uint *)((int)param_3 + 0x4c);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      *(int *)((int)param_3 + 0x4e) =
           *(int *)((int)param_3 + 0x4e) +
           ((int)((ulong)lVar14 >> 0x10) + (uint)CARRY2(uVar2,uVar5)) * 0x1000;
      *(int *)((int)param_3 + 0x1c) = -*(int *)((int)param_3 + 0x1c);
    }
  }
  *(undefined2 *)((int)param_3 + 0x18) = 0;
  lVar14 = (long)*(int *)((int)param_3 + 0x1c) * (long)local_8;
  if (((int)((ulong)lVar14 >> 0x10) + (uint)CARRY2((uint)lVar14,*(uint *)((int)param_3 + 0x4c))) *
      0x1000 + *(int *)((int)param_3 + 0x4e) == *(int *)((int)param_3 + 0x4e)) {
    *(undefined4 *)((int)param_3 + 0x58) = 0;
    iVar10 = 0;
  }
  else {
    uVar13 = FUN_1068_082c();
    iVar10 = (int)((ulong)uVar13 >> 0x10);
    *(undefined2 *)((int)param_3 + 0x5c) = (int)uVar13;
    *(int *)((int)param_3 + 0x5e) = iVar10;
    if (iVar10 == 0 && *(int *)((int)param_3 + 0x5c) == 0) {
      *(undefined4 *)((int)param_3 + 0x58) = 0;
      return 0;
    }
    uVar13 = FUN_1010_0446(0,*(undefined4 *)((int)param_3 + 0x5c));
    iVar10 = (int)((ulong)uVar13 >> 0x10);
    *(undefined2 *)((int)param_3 + 0x58) = (int)uVar13;
    *(int *)((int)param_3 + 0x5a) = iVar10;
  }
  *(undefined2 *)((int)param_3 + 0x60) = 0;
  bVar6 = false;
  uVar2 = *(uint *)((int)param_3 + 10);
  if (uVar2 == 0x20) {
    *(undefined2 *)((int)param_3 + 0xe) = 0;
    *(undefined2 *)((int)param_3 + 0x16) = 0x16;
    *(undefined2 *)((int)param_3 + 0x12) = 0x3a;
    goto LAB_15f8_0fba;
  }
  if (0x20 < uVar2) {
    return 0;
  }
  cVar7 = (char)uVar2;
  if (cVar7 == '\b') {
    *(undefined2 *)((int)param_3 + 0xe) = 0x1cc;
    *(undefined2 *)((int)param_3 + 0x16) = 0x22e;
    *(undefined2 *)((int)param_3 + 0x12) = 0x25e;
  }
  else {
    if ('\b' < cVar7) {
      if (cVar7 == '\x10') {
        *(undefined2 *)((int)param_3 + 0xe) = 200;
        *(undefined2 *)((int)param_3 + 0x16) = 0xdc;
        *(undefined2 *)((int)param_3 + 0x12) = 0xfe;
      }
      else {
        if (cVar7 != '\x18') {
          return 0;
        }
        *(undefined2 *)((int)param_3 + 0xe) = 0x4a;
        *(undefined2 *)((int)param_3 + 0x16) = 0x76;
        *(undefined2 *)((int)param_3 + 0x12) = 0xb8;
      }
      goto LAB_15f8_0fba;
    }
    if (cVar7 == '\x01') {
      *(undefined2 *)((int)param_3 + 0xe) = 0x386;
      *(undefined2 *)((int)param_3 + 0x16) = 0x3b0;
      *(undefined2 *)((int)param_3 + 0x12) = 0x424;
      bVar6 = false;
      goto LAB_15f8_0fba;
    }
    if (cVar7 != '\x04') {
      return 0;
    }
    *(undefined2 *)((int)param_3 + 0xe) = 0x26c;
    *(undefined2 *)((int)param_3 + 0x16) = 0x2e4;
    *(undefined2 *)((int)param_3 + 0x12) = 0x366;
  }
  bVar6 = true;
LAB_15f8_0fba:
  if ((bVar6) &&
     (puVar9 = (undefined4 *)FUN_1018_046e(), iVar10 != 0 || puVar9 != (undefined4 *)0x0)) {
    uVar8 = (undefined2)((ulong)*puVar9 >> 0x10);
    iVar11 = (int)*puVar9;
    puVar3 = (undefined4 *)*(int *)(iVar11 + 6);
    iVar11 = *(int *)(iVar11 + 8);
    if (iVar11 != 0 || puVar3 != (undefined4 *)0x0) {
      local_c = (undefined4 *)CONCAT22(iVar11,puVar3);
      FUN_10a0_24ba();
      iVar11 = *(int *)((int)*local_c + 4);
      if (iVar11 == 0) {
        iVar11 = *(int *)((int)*puVar9 + 10);
      }
      if (iVar11 == 3) {
        *(undefined2 *)((int)param_3 + 0x18) = 0x6e4;
      }
      else if (iVar11 == 4) {
        *(undefined2 *)((int)param_3 + 0x18) = 0x71e;
      }
      else {
        if (iVar11 != 5) {
          return 0;
        }
        *(undefined2 *)((int)param_3 + 0x18) = 0x764;
      }
      *(undefined4 *)((int)param_3 + 0x30) =
           CONCAT22((int)((ulong)*local_c >> 0x10),(int)*local_c + 6);
    }
  }
  return 1;
}


