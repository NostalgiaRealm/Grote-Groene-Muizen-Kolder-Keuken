
/* ==== FUN_12d8_22ba @ 12d8:22ba ==== 
 * signature: undefined __cdecl16far FUN_12d8_22ba(void)
 * body: 12d8:22ba-12d8:2353
 */

/* WARNING: Removing unreachable block (ram,0x12d822e1) */

void __cdecl16far FUN_12d8_22ba(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_12e8_01aa();
  DAT_1610_2e32 = DAT_1610_13f8 == 0;
  lVar7 = FUN_12b0_1bea();
  DAT_1610_2e33 = 1 < lVar7;
  iVar6 = 0;
  bVar1 = false;
  piVar5 = (int *)0x7f80;
  do {
    uVar8 = FUN_10b0_082a(iVar3 * 0x100 + iVar6,0x434d4150);
    uVar2 = DAT_1610_20e2;
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    *piVar5 = (int)uVar8;
    piVar5[1] = iVar4;
    if (iVar4 != 0 || *piVar5 != 0) {
      bVar1 = true;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 2;
  } while (piVar5 < (int *)0x837d);
  if (!bVar1) {
    uVar8 = FUN_10b0_082a(0,0x434d4150);
    uVar2 = DAT_1610_20e2;
    *(undefined2 *)0x7f80 = (int)uVar8;
    *(undefined2 *)0x7f82 = (int)((ulong)uVar8 >> 0x10);
    DAT_1610_2e32 = 1;
  }
  return;
}


