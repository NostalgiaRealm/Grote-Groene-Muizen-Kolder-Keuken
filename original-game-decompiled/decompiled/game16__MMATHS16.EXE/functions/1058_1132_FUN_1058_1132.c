
/* ==== FUN_1058_1132 @ 1058:1132 ==== 
 * signature: undefined __cdecl16far FUN_1058_1132(void)
 * body: 1058:1132-1058:122a;1058:122c-1058:128b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1058_1132(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_e;
  long local_6;
  
  if (-1 < _DAT_1608_87d8) {
    local_6 = _DAT_1608_87dc;
    if (_DAT_1608_87dc < _DAT_1608_87d8) {
      do {
        uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
        iVar8 = (int)*(undefined4 *)*(undefined4 *)0x8774;
        FUN_1058_0a96(*(undefined4 *)(iVar8 + (int)local_6),
                      *(undefined4 *)(iVar8 + (int)local_6 + 4));
        local_6 = local_6 + 8;
      } while (local_6 < *(long *)0x87d8);
    }
    FUN_1058_0eea(*(undefined4 *)0x87e8);
    if ((*(int *)0x87f4 != 0 || *(int *)0x87f2 != 0) && ((*(byte *)0x87f8 & 0x20) != 0)) {
      FUN_10d8_044c(*(int *)0x87f2,*(int *)0x87f4);
    }
    uVar9 = DAT_1610_215a;
    cVar1 = *(char *)0x87fc;
    *(undefined4 *)0x877c = *(undefined4 *)0x87dc;
    piVar4 = (int *)*(undefined4 *)0x8774;
    iVar8 = ((int *)piVar4)[1];
    puVar5 = (undefined4 *)0x87d8;
    puVar7 = (undefined4 *)(*piVar4 + *(int *)0x87d8);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar3 = puVar5;
      puVar5 = puVar5 + 1;
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar3 = *puVar2;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)puVar7;
    local_e = (int *)CONCAT22(uVar9,(int *)0x8800);
    if (*(int *)0x8800 < 8) {
      iVar8 = *(int *)0x8802;
      if (((iVar8 < 4) || (SBORROW2(iVar8,4))) || (1 < iVar8 + -4)) {
        iVar8 = *(int *)0x87f6;
      }
      *local_e = iVar8;
    }
    if (*(int *)0x87be != *(int *)0x87ee) {
      FUN_1058_0bd6();
    }
    if (cVar1 == '\0') {
      if (*(long *)0x8780 != 2) {
        FUN_1058_0a96(*(undefined4 *)0x8838,*(undefined4 *)0x883c);
        DAT_1608_8838 = _DAT_1608_8780;
        DAT_1608_883c = _DAT_1608_8784;
      }
      FUN_1058_0230();
    }
  }
  return;
}


