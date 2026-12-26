
/* ==== FUN_12b8_0c74 @ 12b8:0c74 ==== 
 * signature: undefined __cdecl16far FUN_12b8_0c74(void)
 * body: 12b8:0c74-12b8:0d4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12b8_0c74(void)

{
  int iVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined1 local_104 [256];
  undefined1 local_4 [2];
  
  DAT_1610_06ae = 0;
  DAT_1610_06a8 = FUN_1078_0e9c((uint *)&UINT_1610_1770,0x20000);
  if (DAT_1610_06a8 == 0) {
    return;
  }
  puVar2 = (uint *)&UINT_1610_1740;
  _DAT_1610_06aa = GLOBALLOCK(0x1078,DAT_1610_06a8);
  iVar1 = DAT_1610_01c8;
  if (DAT_1610_01c8 == -1) {
    FUN_1248_0000(0x27e0,0x1608,local_104,unaff_SS);
    puVar2 = (uint *)0x12a8;
    iVar1 = FUN_12a8_08a2(local_4,unaff_SS,0,local_104,unaff_SS);
  }
  if (iVar1 != -1) {
    FUN_12b8_0630(iVar1);
    if (DAT_1610_01c8 == -1) {
      puVar2 = (uint *)0x12a8;
      FUN_12a8_01fa(iVar1);
    }
    if (DAT_1610_06ae != 0) goto LAB_12b8_0cf5;
  }
  puVar2 = (uint *)0x1348;
  FUN_1348_04c6();
LAB_12b8_0cf5:
  if (DAT_1610_13f8 != 0) {
    puVar2 = (uint *)0x1348;
    FUN_1348_061a();
  }
  GLOBALUNLOCK(puVar2,DAT_1610_06a8);
  DAT_1610_06a8 = FUN_1220_09b6(2,DAT_1610_06ae * 0xc,0,DAT_1610_06a8);
  if (DAT_1610_06a8 == 0) {
    _DAT_1610_06aa = 0;
    DAT_1610_06a8 = 0;
    return;
  }
  _DAT_1610_06aa = GLOBALLOCK(0x1220,DAT_1610_06a8);
  FUN_12b8_0ab0(1);
  return;
}


