
/* ==== FUN_1000_00e8 @ 1000:00e8 ==== 
 * signature: undefined __cdecl16near FUN_1000_00e8(void)
 * body: 1000:00e8-1000:01b7
 */

/* WARNING: Removing unreachable block (ram,0x100000f4) */
/* WARNING: Removing unreachable block (ram,0x10000116) */

void __cdecl16near FUN_1000_00e8(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  bool bVar10;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)();
  uVar6 = 0x1000;
  pcVar5 = (code *)swi(0x21);
  DAT_1008_017e = in_BX;
  DAT_1008_0180 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1000_0614(uVar6);
  if (*(int *)&DAT_1008_020e != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1008_020c)(0x1000);
    if (bVar10) {
      FUN_1000_029e();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_020c)(0x1000);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1008_0170;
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
        pbVar8 = (byte *)0x1a4;
        goto LAB_1000_0188;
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
LAB_1000_019c:
  FUN_1000_0274();
  FUN_1000_0265();
  FUN_1000_0274();
  return;
LAB_1000_0188:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1000_019c;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1000_019c;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1000_0188;
}


