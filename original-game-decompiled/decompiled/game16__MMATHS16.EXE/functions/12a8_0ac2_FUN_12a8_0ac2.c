
/* ==== FUN_12a8_0ac2 @ 12a8:0ac2 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0ac2(void)
 * body: 12a8:0ac2-12a8:0c71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12a8_0ac2(void)

{
  undefined2 uVar1;
  long lVar2;
  uint *unaff_CS;
  uint *puVar3;
  
  FUN_12a8_0e6a();
  if (DAT_1610_0796 != 0) {
    unaff_CS = (uint *)&UINT_1610_1740;
    REPAINTSCREEN();
  }
  if (DAT_1610_0776 != 0) {
    unaff_CS = (uint *)0x10b0;
    FUN_10b0_0b18(DAT_1610_0776);
    DAT_1610_0776 = 0;
  }
  if (DAT_1610_077a != 0) {
    unaff_CS = (uint *)0x10b0;
    FUN_10b0_0b18(DAT_1610_077a);
    DAT_1610_077a = 0;
  }
  if (DAT_1610_077e != 0) {
    unaff_CS = (uint *)0x10b0;
    FUN_10b0_0b18(DAT_1610_077e);
    DAT_1610_077e = 0;
  }
  if (DAT_1610_0782 != 0) {
    unaff_CS = (uint *)0x10b0;
    FUN_10b0_0b18(DAT_1610_0782);
    DAT_1610_0782 = 0;
  }
  FUN_12a8_0866(0x666,0x1610,0x66a,0x1610);
  FUN_12a8_0866(0x634,0x1610,0x632,0x1610);
  FUN_12a8_0866(0x63a,0x1610,0x638,0x1610);
  FUN_12a8_0866(0x640,0x1610,0x63e,0x1610);
  if (DAT_1610_0620 != 0) {
    GLOBALUNLOCK(unaff_CS,DAT_1610_0620);
    unaff_CS = (uint *)0x10c0;
    FUN_10c0_079a(DAT_1610_0620);
    DAT_1610_0620 = 0;
    _DAT_1610_061c = 0;
    DAT_1610_0622 = 0;
  }
  if (DAT_1610_0616 != 0) {
    GLOBALUNLOCK(unaff_CS,DAT_1610_0616);
    unaff_CS = (uint *)0x10c0;
    FUN_10c0_079a(DAT_1610_0616);
    DAT_1610_0616 = 0;
    _DAT_1610_0612 = 0;
    DAT_1610_0618 = 0;
  }
  if (DAT_1610_0648 != 0) {
    GLOBALUNLOCK(unaff_CS,DAT_1610_0648);
    unaff_CS = (uint *)0x10c0;
    FUN_10c0_079a(DAT_1610_0648);
    DAT_1610_0644 = 0;
    DAT_1610_0648 = 0;
  }
  if (DAT_1610_064a != 0) {
    GLOBALUNLOCK(unaff_CS,DAT_1610_064a);
    unaff_CS = (uint *)0x10c0;
    FUN_10c0_079a(DAT_1610_064a);
    DAT_1610_064a = 0;
  }
  FUN_12a8_06f4();
  FUN_12a8_0d80();
  FUN_12a8_0522();
  puVar3 = unaff_CS;
  if (DAT_1610_0610 != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    DELETEDC(unaff_CS,DAT_1610_0610);
    DAT_1610_0610 = 0;
  }
  if (DAT_1610_0210 != 0) {
    DELETEDC(puVar3,DAT_1610_0210);
    DAT_1610_0210 = 0;
  }
  lVar2 = DAT_1610_00bc;
  if (DAT_1610_00bc != 0) {
    uVar1 = (undefined2)DAT_1610_00bc;
    DAT_1610_00bc = 0;
    FUN_1298_1cf6(uVar1,(int)((ulong)lVar2 >> 0x10));
  }
  FUN_12b8_00b6();
  FUN_12a0_0ec0();
  return;
}


