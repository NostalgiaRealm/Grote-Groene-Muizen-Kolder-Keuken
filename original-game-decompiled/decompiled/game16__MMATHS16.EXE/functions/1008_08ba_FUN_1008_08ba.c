
/* ==== FUN_1008_08ba @ 1008:08ba ==== 
 * signature: undefined __cdecl16far FUN_1008_08ba(void)
 * body: 1008:08ba-1008:099c
 */

/* WARNING: Removing unreachable block (ram,0x100808d0) */
/* WARNING: Removing unreachable block (ram,0x100808f2) */

void __cdecl16far FUN_1008_08ba(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  int unaff_BP;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  bool bVar10;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)(unaff_BP + 1);
  uVar6 = 0x1008;
  pcVar5 = (code *)swi(0x21);
  DAT_1610_14c8._0_2_ = in_BX;
  DAT_1610_14c8._2_2_ = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1008_322e(uVar6);
  if (*(int *)&DAT_1610_1c0e != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1610_1c0c)(0x1008);
    if (bVar10) {
      FUN_1008_3228();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1610_1c0c)(0x1008);
  }
  iVar4 = *(int *)&DAT_1610_002c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1610_14ba;
      bVar10 = false;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar10 = *pbVar1 == *pbVar3;
      } while (bVar10);
      if (bVar10) {
        pbVar8 = (byte *)0x14ee;
        goto LAB_1008_0965;
      }
      iVar7 = 0x7fff;
      bVar10 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar10 = *pbVar1 == 0;
      } while (!bVar10);
    } while (bVar10);
  }
LAB_1008_0979:
  FUN_1008_0a64();
  FUN_1008_0a64();
  FUN_1008_0a64();
  return;
LAB_1008_0965:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1008_0979;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1008_0979;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1008_0965;
}


