
/* ==== FUN_10e8_1382 @ 10e8:1382 ==== 
 * signature: undefined __stdcall16far FUN_10e8_1382(void)
 * body: 10e8:1382-10e8:13c2;10e8:13c4-10e8:13d2;10e8:13d4-10e8:1548;10e8:154a-10e8:1550;10e8:1552-10e8:156a;10e8:156c-10e8:1588;10e8:158a-10e8:15fe
 */

long __stdcall16far FUN_10e8_1382(char param_1,char param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long lVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 local_1c;
  undefined4 local_10;
  
  uVar15 = DAT_1610_215a;
  uVar8 = 0x1610;
  local_1c = (long *)CONCAT22(DAT_1610_215a,(long *)0x87f2);
  if (*(long *)0x87f2 != 0) {
    uVar14 = *(undefined4 *)0x87f2;
    uVar3 = FUN_10a8_1f52(param_3);
    lVar13 = FUN_1060_0b22(0,0,0,uVar3,uVar14);
    if (lVar13 != 0) {
      return lVar13;
    }
  }
  if (param_1 == '\0') {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    iVar9 = (int)*(undefined4 *)*(undefined4 *)0x8774 + *(int *)0x87d8;
  }
  else {
    iVar9 = -0x7828;
    uVar3 = DAT_1610_215a;
  }
  piVar1 = (int *)*(int *)(iVar9 + 0x10);
  iVar2 = *(int *)(iVar9 + 0x12);
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    uVar11 = (undefined2)((ulong)*(undefined4 *)piVar1 >> 0x10);
    iVar10 = (int)*(undefined4 *)piVar1;
    iVar4 = *(int *)(iVar9 + 0x14) * 0x2a + *(int *)(iVar10 + 0x4a) + iVar10;
    iVar7 = (int)*(undefined4 *)*(undefined4 *)0x8774;
    uVar12 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    iVar5 = iVar7 + *(int *)(iVar9 + 8);
    piVar6 = (int *)(*(int *)(iVar4 + 0x14) + iVar10);
    iVar10 = *(int *)(iVar4 + 0x12);
    local_10 = (int *)CONCAT22(iVar2,piVar1);
    for (; 0 < iVar10; iVar10 = iVar10 + -1) {
      if (*piVar6 == param_3) {
        return CONCAT22(uVar12,iVar5);
      }
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 8;
      uVar8 = unaff_SS;
    }
    iVar7 = *(int *)(iVar9 + 4) + iVar7;
    piVar6 = (int *)(*(int *)(iVar4 + 0xe) + *local_10);
    for (iVar10 = *(int *)(iVar4 + 0xc); 0 < iVar10; iVar10 = iVar10 + -1) {
      if (*piVar6 == param_3) {
        return CONCAT22(uVar12,iVar7);
      }
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + 8;
      uVar8 = unaff_SS;
    }
    uVar12 = (undefined2)((ulong)*(undefined4 *)local_10 >> 0x10);
    iVar10 = (int)*(undefined4 *)local_10;
    piVar6 = (int *)(iVar10 + *(int *)(iVar10 + 0x3e));
    for (iVar10 = *(int *)(iVar10 + 0x3c); 0 < iVar10; iVar10 = iVar10 + -1) {
      if (*piVar6 == param_3) {
        if (*(long *)(iVar9 + 0x1a) == 0) {
          return 0;
        }
        lVar13 = *(long *)(iVar9 + 0x1a);
        goto LAB_10e8_15c0;
      }
      piVar6 = piVar6 + 1;
      uVar8 = unaff_SS;
    }
    piVar6 = (int *)(*(int *)(iVar4 + 0x1a) + *local_10);
    for (iVar10 = *(int *)(iVar4 + 0x18); 0 < iVar10; iVar10 = iVar10 + -1) {
      if (*piVar6 == param_3) goto LAB_10e8_1577;
      piVar6 = piVar6 + 1;
      uVar8 = unaff_SS;
    }
  }
  if ((param_2 == '\0') || ((*(byte *)(iVar9 + 0x20) & 4) == 0)) {
    if (param_2 == '\0') {
      lVar13 = FUN_1068_0762(0,param_3);
      if (lVar13 != 0) {
        return lVar13;
      }
      lVar13 = *(long *)0x8798;
      uVar8 = FUN_10a8_1f52(param_3);
      uVar15 = 0;
    }
    else {
      if (*local_1c == 0) {
        uVar14 = FUN_1150_15a6(0xf0018);
        iVar9 = (int)((ulong)uVar14 >> 0x10);
        *(int *)local_1c = (int)uVar14;
        *(int *)0x87f4 = iVar9;
        if (iVar9 == 0 && (int)*local_1c == 0) {
          return 0;
        }
      }
      lVar13 = *local_1c;
LAB_10e8_15c0:
      uVar8 = FUN_10a8_1f52(param_3);
      uVar15 = 1;
    }
    lVar13 = FUN_1060_0b22(0,0,uVar15,uVar8,lVar13);
    return lVar13;
  }
LAB_10e8_1577:
  lVar13 = FUN_1068_0762(1,param_3);
  return lVar13;
}


