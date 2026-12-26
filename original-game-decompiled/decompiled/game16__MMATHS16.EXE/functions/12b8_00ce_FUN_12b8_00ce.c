
/* ==== FUN_12b8_00ce @ 12b8:00ce ==== 
 * signature: undefined __cdecl16far FUN_12b8_00ce(void)
 * body: 12b8:00ce-12b8:021d
 */

void __cdecl16far FUN_12b8_00ce(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *unaff_CS;
  uint *puVar5;
  uint *puVar6;
  int local_8;
  
  iVar4 = *DAT_1610_28fc;
  local_8 = ((int *)DAT_1610_28fc)[1];
  if (((int *)DAT_1610_28fc)[1] != 0 || *DAT_1610_28fc != 0) {
    do {
      iVar1 = *(int *)(iVar4 + 0x90);
      iVar2 = *(int *)(iVar4 + 0x92);
      unaff_CS = (uint *)0x1380;
      FUN_1380_0130(iVar4,local_8);
      iVar4 = iVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || iVar1 != 0);
  }
  if (((int *)DAT_1610_2918)[1] != 0 || *DAT_1610_2918 != 0) {
    unaff_CS = (uint *)0x1060;
    FUN_1060_0d84(*DAT_1610_2918,((int *)DAT_1610_2918)[1]);
    piVar3 = DAT_1610_2918;
    piVar3[0] = 0;
    piVar3[1] = 0;
  }
  if (DAT_1610_08e4 != 0) {
    unaff_CS = (uint *)0x1060;
    FUN_1060_0d6e(DAT_1610_08e4);
    DAT_1610_08e4 = 0;
  }
  if (DAT_1610_08e8 != 0) {
    unaff_CS = (uint *)0x1060;
    FUN_1060_0d6e(DAT_1610_08e8);
    DAT_1610_08e8 = 0;
  }
  puVar5 = unaff_CS;
  if (DAT_1610_0900 != 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(unaff_CS,DAT_1610_0900);
  }
  puVar6 = puVar5;
  if (DAT_1610_08f4 != 0) {
    puVar6 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar5,DAT_1610_08f4);
  }
  puVar5 = puVar6;
  if (DAT_1610_08f6 != 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar6,DAT_1610_08f6);
  }
  puVar6 = puVar5;
  if (DAT_1610_08f8 != 0) {
    puVar6 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar5,DAT_1610_08f8);
  }
  puVar5 = puVar6;
  if (DAT_1610_08fa != 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar6,DAT_1610_08fa);
  }
  puVar6 = puVar5;
  if (DAT_1610_08fc != 0) {
    puVar6 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar5,DAT_1610_08fc);
  }
  puVar5 = puVar6;
  if (DAT_1610_08fe != 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar6,DAT_1610_08fe);
  }
  if (DAT_1610_0902 != 0) {
    DELETEOBJECT(puVar5,DAT_1610_0902);
  }
  if (DAT_1610_08ee != 0) {
    FUN_1270_0ebc(DAT_1610_08ee);
  }
  if (DAT_1610_08f0 != 0) {
    FUN_1270_0ebc(DAT_1610_08f0);
  }
  if (DAT_1610_08f2 != 0) {
    FUN_1270_0ebc(DAT_1610_08f2);
  }
  return;
}


