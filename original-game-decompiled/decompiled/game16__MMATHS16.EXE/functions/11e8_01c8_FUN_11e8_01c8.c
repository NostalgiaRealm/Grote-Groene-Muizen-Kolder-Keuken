
/* ==== FUN_11e8_01c8 @ 11e8:01c8 ==== 
 * signature: undefined FUN_11e8_01c8(void)
 * body: 11e8:01c8-11e8:01d8
 */

void FUN_11e8_01c8(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 in_AX;
  int iVar4;
  undefined2 *puVar5;
  int unaff_BP;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  switch(in_AX) {
  case 0:
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar6 = *(undefined2 *)0x87ba;
    *(undefined2 *)(unaff_BP + -10) = *(undefined2 *)0x87b8;
    *(undefined2 *)(unaff_BP + -8) = uVar6;
    iVar3 = FUN_1088_07ce(1);
    *(int *)(unaff_BP + -0xc) = iVar3 + -1;
    if ((*(int *)(unaff_BP + -0xc) < 0) || (*(int *)(unaff_BP + -0xc) == *(int *)0x87be)) {
      *(undefined2 *)(unaff_BP + -0xc) = 0xffff;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0x87a4;
      iVar3 = *piVar1 + 0x16 + *(int *)(unaff_BP + -0xc) * 0x16;
      uVar6 = *(undefined2 *)(iVar3 + 0x12);
      *(undefined2 *)(unaff_BP + -10) = *(undefined2 *)(iVar3 + 0x10);
      *(undefined2 *)(unaff_BP + -8) = uVar6;
    }
    if (*(char *)(unaff_BP + 10) == '\0') {
      piVar1 = (int *)*(undefined4 *)(unaff_BP + -10);
      puVar5 = (undefined2 *)(*piVar1 + (*(int *)(unaff_BP + 0xc) + -1) * 4);
      FUN_1500_6f06(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),*puVar5,puVar5[1]);
    }
    else {
      cVar2 = FUN_1090_06ae(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8));
      if (cVar2 == '\0') {
        switchD_11e8:01d4::default();
        return;
      }
      if (-1 < *(int *)(unaff_BP + -0xc)) {
        *(undefined2 *)(unaff_BP + -0xe) = *(undefined2 *)0x87be;
        FUN_1058_0bd6(*(undefined2 *)(unaff_BP + -0xc));
      }
      FUN_11e0_0bba(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                    *(int *)(unaff_BP + 0xc) + -1,*(undefined2 *)(unaff_BP + -10),
                    *(undefined2 *)(unaff_BP + -8));
      if (-1 < *(int *)(unaff_BP + -0xc)) {
        FUN_1058_0bd6(*(undefined2 *)(unaff_BP + -0xe));
      }
    }
    switchD_11e8:01d4::default();
    return;
  case 6:
  case 7:
  case 8:
    if (*(char *)(unaff_BP + 10) == '\0') {
      FUN_1240_066a(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                    *(int *)(unaff_BP + 0xc) + -6);
    }
    switchD_11e8:01d4::default();
    return;
  case 9:
  case 10:
  case 0xb:
    if (*(char *)(unaff_BP + 10) == '\0') {
      FUN_1240_0690(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                    *(int *)(unaff_BP + 0xc) + -9);
    }
    switchD_11e8:01d4::default();
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (*(char *)(unaff_BP + 10) == '\0') {
      FUN_1578_12ac(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                    *(int *)(unaff_BP + 0xc) + -0xc);
    }
    switchD_11e8:01d4::default();
    return;
  default:
    switchD_11e8:01d4::default();
    return;
  }
  if (*(char *)(unaff_BP + 10) == '\0') {
    iVar3 = *(int *)0x8836;
    uVar6 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
    iVar4 = (int)*(undefined4 *)(unaff_BP + 6);
    *(int *)(iVar4 + 4) = iVar3;
    *(int *)(iVar4 + 6) = iVar3 >> 0xf;
  }
  else {
    cVar2 = FUN_1090_02c6(unaff_BP + -6,unaff_SS,*(undefined2 *)(unaff_BP + 6),
                          *(undefined2 *)(unaff_BP + 8));
    if (cVar2 == '\0') {
      switchD_11e8:01d4::default();
      return;
    }
    *(undefined2 *)0x8836 = *(undefined2 *)(unaff_BP + -6);
  }
  switchD_11e8:01d4::default();
  return;
}


