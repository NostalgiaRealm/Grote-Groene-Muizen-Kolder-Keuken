
/* ==== FUN_12b0_0636 @ 12b0:0636 ==== 
 * signature: undefined __cdecl16far FUN_12b0_0636(void)
 * body: 12b0:0636-12b0:0654;12b0:0656-12b0:06e2
 */

void __cdecl16far FUN_12b0_0636(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  
  if (DAT_1610_05c2 != 0) {
    iVar9 = DAT_1610_05c2;
    piVar7 = (int *)GLOBALLOCK();
    piVar5 = (int *)piVar7;
    puVar6 = (uint *)&UINT_1610_1740;
    while (iVar2 = DAT_1610_05c4 + -1, DAT_1610_05c4 != 0) {
      piVar4 = piVar5 + 3;
      iVar1 = *piVar5;
      piVar5 = piVar4;
      DAT_1610_05c4 = iVar2;
      if (iVar1 != 0) {
        lVar8 = GLOBALLOCK(puVar6,iVar1,iVar9);
        uVar3 = (undefined2)((ulong)lVar8 >> 0x10);
        iVar2 = (int)lVar8;
        puVar6 = (uint *)&UINT_1610_1740;
        if (lVar8 != 0) {
          if (*(int *)(iVar2 + 10) != 0) {
            DELETEDC((uint *)&UINT_1610_1740,*(undefined2 *)(iVar2 + 10));
          }
          if (*(int *)(iVar2 + 6) != 0) {
            GLOBALFREE((uint *)&UINT_1610_1740,*(undefined2 *)(iVar2 + 6));
          }
          if (*(int *)(iVar2 + 8) != 0) {
            GLOBALFREE((uint *)&UINT_1610_1740,*(undefined2 *)(iVar2 + 8));
          }
          GLOBALUNLOCK((uint *)&UINT_1610_1740,iVar1);
          puVar6 = (uint *)0x10c0;
          FUN_10c0_079a(iVar1);
        }
      }
    }
    DAT_1610_05c4 = iVar2;
    GLOBALUNLOCK(puVar6,DAT_1610_05c2);
    FUN_10c0_079a(DAT_1610_05c2);
    DAT_1610_05c2 = 0;
    DAT_1610_05c4 = 0;
  }
  return;
}


