
/* ==== FUN_12a8_0e6a @ 12a8:0e6a ==== 
 * signature: undefined __cdecl16far FUN_12a8_0e6a(void)
 * body: 12a8:0e6a-12a8:0ecb
 */

void __cdecl16far FUN_12a8_0e6a(void)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1610_0798 = 1;
  uVar4 = DAT_1610_064e;
  UNREALIZEOBJECT();
  uVar2 = 1;
  puVar1 = (uint *)&UINT_1610_1740;
  uVar3 = DAT_1610_07f6;
  SETSYSTEMPALETTEUSE((uint *)&UINT_1610_1740,1);
  if (DAT_1610_00c4 != 0) {
    uVar2 = 1;
    puVar1 = (uint *)0x11b8;
    FUN_11b8_11ca(1);
    DAT_1610_0790 = 1;
  }
  if (((DAT_1610_079e != 0) && (DAT_1610_0792 == 0)) && (DAT_1610_2d2e == 8)) {
    uVar2 = 0x15;
    SETSYSCOLORS(puVar1,0x6c04,0x1608,0x10ca,0x1608);
  }
  DAT_1610_079e = 0;
  FUN_1600_19c4(uVar2,uVar3,uVar4);
  return;
}


