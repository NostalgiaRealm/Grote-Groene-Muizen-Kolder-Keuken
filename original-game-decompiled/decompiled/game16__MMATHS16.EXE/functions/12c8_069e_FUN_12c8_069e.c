
/* ==== FUN_12c8_069e @ 12c8:069e ==== 
 * signature: undefined __stdcall16far FUN_12c8_069e(void)
 * body: 12c8:069e-12c8:06d8;12c8:06da-12c8:075e;12c8:0760-12c8:080a;12c8:080c-12c8:08de;12c8:08e0-12c8:0955
 */

void __stdcall16far FUN_12c8_069e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 uVar14;
  undefined4 uVar13;
  int local_1a;
  int local_10;
  int local_e;
  int local_c;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(int *)(iVar8 + 0x12) == 0) {
    iVar1 = *(int *)(iVar8 + 0x2c) + 1 >> 1;
    iVar2 = *(int *)(iVar8 + 0x2e) + 1 >> 1;
    iVar3 = iVar2;
    if (*(int *)(iVar8 + 0x2c) < *(int *)(iVar8 + 0x2e)) {
      iVar3 = iVar1;
    }
    iVar3 = iVar3 / (int)(uint)*(byte *)(iVar8 + 0xc);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    *(int *)(iVar8 + 0x26) = iVar3;
    *(int *)(iVar8 + 0x30) = iVar1 % iVar3;
    *(int *)(iVar8 + 0x32) = iVar2 % iVar3;
    *(int *)(iVar8 + 0x34) = iVar1 / iVar3;
    *(int *)(iVar8 + 0x36) = iVar2 / iVar3;
    puVar9 = (undefined2 *)(iVar8 + 0x3c);
    iVar3 = 3;
    do {
      *puVar9 = 0xffff;
      puVar9 = puVar9 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1190_0cbe(param_1);
    *(undefined2 *)(iVar8 + 0x14) = 1;
    *(undefined2 *)(iVar8 + 0x12) = 1;
    return;
  }
  uVar4 = CREATEPEN(unaff_CS,0xffffff);
  uVar5 = SELECTOBJECT((uint *)&UINT_1610_1740,uVar4);
  uVar14 = *(undefined2 *)(iVar8 + 2);
  uVar6 = SETROP2((uint *)&UINT_1610_1740,7);
  iVar3 = *(int *)(iVar8 + 0x2c) + 1 >> 1;
  iVar1 = *(int *)(iVar8 + 0x2e) + 1 >> 1;
  local_1a = 0;
  while( true ) {
    *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + *(int *)(iVar8 + 0x34);
    *(int *)(iVar8 + 0x32) = *(int *)(iVar8 + 0x32) + *(int *)(iVar8 + 0x36);
    if (iVar3 <= *(int *)(iVar8 + 0x30)) break;
    if (*(char *)(iVar8 + 10) == '/') {
      local_c = (*(int *)(iVar8 + 0x1a) - *(int *)(iVar8 + 0x30)) + iVar3;
      local_e = *(int *)(iVar8 + 0x1a) + *(int *)(iVar8 + 0x30) + iVar3;
      local_10 = (*(int *)(iVar8 + 0x1c) - *(int *)(iVar8 + 0x32)) + iVar1;
      iVar2 = *(int *)(iVar8 + 0x1c) + *(int *)(iVar8 + 0x32) + iVar1;
    }
    else {
      local_c = *(int *)(iVar8 + 0x1a) + *(int *)(iVar8 + 0x30);
      local_e = *(int *)(iVar8 + 0x1e) - *(int *)(iVar8 + 0x30);
      local_10 = *(int *)(iVar8 + 0x1c) + *(int *)(iVar8 + 0x32);
      iVar2 = *(int *)(iVar8 + 0x20) - *(int *)(iVar8 + 0x32);
    }
    if (*(int *)(iVar8 + 0x3c) != -1) {
      FUN_12c8_0658(*(undefined2 *)(iVar8 + 0x42),*(undefined2 *)(iVar8 + 0x40),
                    *(undefined2 *)(iVar8 + 0x3e),*(undefined2 *)(iVar8 + 0x3c),
                    *(undefined2 *)(iVar8 + 2));
    }
    puVar9 = (undefined2 *)(iVar8 + 0x3c);
    iVar10 = 2;
    do {
      iVar7 = 4;
      do {
        *puVar9 = puVar9[4];
        puVar9 = puVar9 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    *(int *)(iVar8 + 0x4c) = local_c;
    *(int *)(iVar8 + 0x4e) = local_10;
    *(int *)(iVar8 + 0x50) = local_e + -1;
    *(int *)(iVar8 + 0x52) = iVar2 + -1;
    FUN_12c8_0658(iVar2 + -1,*(undefined2 *)(iVar8 + 0x50),*(undefined2 *)(iVar8 + 0x4e),
                  *(undefined2 *)(iVar8 + 0x4c),*(undefined2 *)(iVar8 + 2));
    local_1a = local_1a + 1;
    if (*(int *)(iVar8 + 0x2a) <= local_1a) goto LAB_12c8_092a;
  }
  piVar11 = (int *)(iVar8 + 0x3c);
  iVar3 = 3;
  do {
    if (*piVar11 != -1) {
      FUN_12c8_0658(piVar11[3],piVar11[2],piVar11[1],*piVar11,*(undefined2 *)(iVar8 + 2));
    }
    piVar11 = piVar11 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(iVar8 + 0x10) = 0;
LAB_12c8_092a:
  uVar13 = CONCAT22(uVar14,*(undefined2 *)(iVar8 + 2));
  SETROP2((uint *)&UINT_1610_1740,uVar6);
  uVar12 = *(undefined2 *)(iVar8 + 2);
  SELECTOBJECT((uint *)&UINT_1610_1740,uVar5);
  DELETEOBJECT((uint *)&UINT_1610_1740,uVar4,uVar12,uVar13);
  return;
}


