
/* ==== FUN_12a0_0a7e @ 12a0:0a7e ==== 
 * signature: undefined __cdecl16far FUN_12a0_0a7e(void)
 * body: 12a0:0a7e-12a0:0b34;12a0:0b36-12a0:0b3b
 */

int __cdecl16far FUN_12a0_0a7e(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *local_6;
  int local_4;
  
  puVar2 = (undefined2 *)*(undefined4 *)&DAT_1610_00cc;
  puVar4 = (undefined2 *)*puVar2;
  iVar5 = 0;
  if (0 < *(int *)&DAT_1610_00ca) {
    do {
      local_6 = (byte *)*(undefined2 *)*puVar4;
      local_4 = ((undefined2 *)*puVar4)[1];
      if ((*local_6 & 1) == 0) break;
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)&DAT_1610_00ca);
  }
  if ((*(int *)&DAT_1610_00ca == iVar5) &&
     (cVar3 = FUN_10c0_0324((*(int *)&DAT_1610_00ca + 1) * 4,0,*(undefined4 *)&DAT_1610_00cc),
     cVar3 != '\0')) {
    *(int *)&DAT_1610_00ca = *(int *)&DAT_1610_00ca + 1;
    FUN_12a0_087c();
    uVar6 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_00cc >> 0x10);
    puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_00cc + iVar5 * 4);
    uVar1 = puVar4[1];
    puVar4 = (undefined2 *)*puVar4;
    local_6 = (byte *)*puVar4;
    local_4 = puVar4[1];
  }
  if (local_4 == 0 && local_6 == (byte *)0x0) {
    return 0;
  }
  *local_6 = *local_6 | 1;
  return iVar5 + 1;
}


