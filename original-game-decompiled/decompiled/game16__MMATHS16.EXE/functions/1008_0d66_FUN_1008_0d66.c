
/* ==== FUN_1008_0d66 @ 1008:0d66 ==== 
 * signature: undefined FUN_1008_0d66(void)
 * body: 1008:0d66-1008:0edd
 */

/* WARNING: Removing unreachable block (ram,0x10080e43) */
/* WARNING: Removing unreachable block (ram,0x10080edc) */
/* WARNING: Removing unreachable block (ram,0x10080dc2) */
/* WARNING: Removing unreachable block (ram,0x10080e8f) */
/* WARNING: Removing unreachable block (ram,0x10080eb6) */
/* WARNING: Removing unreachable block (ram,0x10080e6a) */
/* WARNING: Removing unreachable block (ram,0x10080ed0) */

void FUN_1008_0d66(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined1 uVar8;
  undefined1 extraout_AH_00;
  int iVar9;
  uint extraout_DX;
  int unaff_BP;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined2 in_stack_0000fff6;
  undefined2 uVar16;
  char cVar7;
  
  iVar10 = unaff_BP + 1;
  uVar16 = 0x1610;
  uVar4 = DAT_1610_14e8;
  if ((DAT_1610_1648 != 0) && (uVar4 = DAT_1610_14ec, param_2 < 3)) {
    param_2 = DAT_1610_14e8;
  }
  if (((param_2 < uVar4) && (param_4 != 0)) && ((*(byte *)(param_2 + 0x14ee) & 2) == 0)) {
    uVar13 = param_2 < DAT_1610_14e8;
    if ((bool)uVar13) {
      uVar13 = 0;
      pcVar3 = (code *)swi(0x21);
      uVar15 = (*pcVar3)();
    }
    else {
      in_stack_0000fff6 = 0xdb5;
      uVar15 = FUN_1008_2031();
    }
    pcVar12 = (char *)((ulong)uVar15 >> 0x10);
    if ((!(bool)uVar13) && ((*(byte *)(param_2 + 0x14ee) & 0x80) != 0)) {
      *(byte *)(param_2 + 0x14ee) = *(byte *)(param_2 + 0x14ee) & 0xfb;
      if ((int)uVar15 != 0) {
        uVar5 = 0xd00;
        if (*pcVar12 == '\n') {
          *(byte *)(param_2 + 0x14ee) = *(byte *)(param_2 + 0x14ee) | 4;
        }
        do {
          pcVar11 = (char *)((ulong)uVar15 >> 0x10);
          iVar9 = (int)uVar15;
          pcVar1 = pcVar11 + 1;
          cVar2 = *pcVar11;
          cVar7 = (char)((uint)uVar5 >> 8);
          uVar5 = CONCAT11(cVar7,cVar2);
          if (cVar2 == cVar7) {
            if (iVar9 == 1) {
              if ((*(byte *)(param_2 + 0x14ee) & 0x40) == 0) {
                bVar14 = false;
                pcVar3 = (code *)swi(0x21);
                iVar6 = (*pcVar3)();
                uVar13 = true;
                if (!bVar14) {
                  uVar13 = 0;
                  if (iVar6 != 0) {
                    pcVar3 = (code *)swi(0x21);
                    (*pcVar3)();
                    iVar9 = 1;
                    uVar13 = extraout_AH_00;
                  }
                  uVar5 = CONCAT11(uVar13,0xd);
                  goto LAB_1008_0e0c;
                }
LAB_1008_0e74:
                uVar8 = (undefined1)((uint)iVar6 >> 8);
                if ((bool)uVar13) break;
              }
              else {
                uVar13 = param_2 < *(uint *)&DAT_1610_14e8;
                if (!(bool)uVar13) {
LAB_1008_0e52:
                  if ((bool)uVar13) {
                    uVar13 = 0;
                    pcVar3 = (code *)swi(0x21);
                    iVar6 = (*pcVar3)();
                  }
                  else {
                    iVar6 = FUN_1008_2031();
                  }
                  goto LAB_1008_0e74;
                }
                pcVar3 = (code *)swi(0x21);
                (*pcVar3)();
                uVar13 = false;
                uVar8 = extraout_AH;
                if ((extraout_DX & 0x20) == 0) goto LAB_1008_0e52;
              }
              uVar5 = CONCAT11(uVar8,10);
              goto LAB_1008_0e0c;
            }
            if (*pcVar1 != '\n') goto LAB_1008_0e0c;
          }
          else {
            if (cVar2 == '\x1a') {
              *(byte *)(param_2 + 0x14ee) = *(byte *)(param_2 + 0x14ee) | 2;
              break;
            }
LAB_1008_0e0c:
            *pcVar12 = (char)uVar5;
            pcVar12 = pcVar12 + 1;
          }
          uVar15 = CONCAT22(pcVar1,iVar9 + -1);
        } while (iVar9 + -1 != 0);
      }
    }
  }
  FUN_1008_31e9(uVar16,iVar10);
  return;
}


