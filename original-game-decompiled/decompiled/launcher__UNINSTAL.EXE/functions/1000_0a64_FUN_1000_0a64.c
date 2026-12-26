
/* ==== FUN_1000_0a64 @ 1000:0a64 ==== 
 * signature: undefined FUN_1000_0a64(void)
 * body: 1000:0a64-1000:0b40
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000aab) */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

uint FUN_1000_0a64(uint param_1,char *param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *extraout_DX;
  char *pcVar9;
  undefined2 unaff_SI;
  char *pcVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined1 uVar12;
  uint in_stack_0000ffe4;
  
  uVar5 = DAT_1008_00e2;
  uVar4 = DAT_1008_00e2;
  if ((DAT_1008_0244 != 0) && (uVar4 = DAT_1008_00e6, param_1 < 3)) {
    param_1 = DAT_1008_00e2;
  }
  if (uVar4 <= param_1) {
LAB_1000_0a91:
    uVar5 = FUN_1000_0633();
    return uVar5;
  }
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 0xe8) & 0x20) != 0) {
    bVar11 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar11) goto LAB_1000_0a91;
  }
  if ((*(byte *)(uVar4 + 0xe8) & 0x80) == 0) {
LAB_1000_0b38:
    uVar5 = FUN_1000_0bc1();
    return uVar5;
  }
  pcVar8 = (char *)param_2;
  bVar11 = true;
  iVar7 = param_3;
  pcVar10 = pcVar8;
  if (param_3 != 0) {
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      bVar11 = *pcVar1 == '\n';
    } while (!bVar11);
    if (!bVar11) goto LAB_1000_0b38;
    pcVar9 = &stack0xffee;
    uVar6 = FUN_1000_0c14(param_2._2_2_);
    if (uVar6 < 0xa9) {
      FUN_1000_02a4();
      if (pcVar10 != extraout_DX) {
        uVar12 = param_1 < uVar5;
        if ((bool)uVar12) {
          uVar12 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(0x1008,iVar7);
        }
        else {
          in_stack_0000ffe4 = 0xb59;
          uVar5 = FUN_1000_15ff();
        }
        if (((bool)uVar12) || (uVar5 < in_stack_0000ffe4)) {
          uVar5 = FUN_1000_0633();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffee;
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar10 == pcVar9) {
          cVar3 = FUN_1000_0b41();
        }
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar10 == pcVar9) {
        cVar3 = FUN_1000_0b41();
      }
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar1 = cVar3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_1000_0b41();
  }
  uVar5 = FUN_1000_0bb0();
  return uVar5;
}


