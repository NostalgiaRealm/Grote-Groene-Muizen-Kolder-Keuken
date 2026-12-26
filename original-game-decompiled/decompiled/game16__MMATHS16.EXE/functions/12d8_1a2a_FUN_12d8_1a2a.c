
/* ==== FUN_12d8_1a2a @ 12d8:1a2a ==== 
 * signature: undefined __stdcall16far FUN_12d8_1a2a(void)
 * body: 12d8:1a2a-12d8:1b37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_12d8_1a2a(void)

{
  FUN_12d8_23c0();
  FUN_12d8_159e();
  if (DAT_1610_29f0 != 0) {
    FUN_1190_041c((int)DAT_1610_29f0 + 0x14);
    FUN_1198_0124();
  }
  if (DAT_1610_0d52 != '\0') {
    FUN_12d8_2584();
  }
  if (DAT_1610_29f0 != 0) {
    FUN_1258_0472(DAT_1610_29f0);
  }
  DAT_1610_0d52 = 0;
  FUN_1250_0f26(0x9172,0x1608);
  FUN_1058_0a5e(DAT_1610_2b18);
  FUN_1058_0a5e(DAT_1610_2a34);
  FUN_10f8_02de(_DAT_1610_2bd4);
  if (*(char *)0x913c != '\0') {
    FUN_12d8_15f8(3,0x7f74,0x1608);
    FUN_12d8_15f8(0xe,0x7508,0x1608);
    if (DAT_1610_2af0 != 0) {
      FUN_12a0_0ef8(DAT_1610_2af0);
    }
    if (DAT_1610_2af4 != 0) {
      FUN_1080_0e30(DAT_1610_2af4);
    }
    FUN_12d8_2272();
    FUN_12d8_148e(0x74a8,0x1608);
  }
  if (*(char *)0x9148 != '\0') {
    if (*(char *)0x9147 == '\0') {
      FUN_1250_07de(*(undefined4 *)0x9152);
    }
    else {
      FUN_1360_0dae(*(undefined4 *)0x9152);
    }
  }
  FUN_11a8_1032(DAT_1610_2a20);
  FUN_12c8_03bc();
  FUN_12c8_131a();
  return;
}


