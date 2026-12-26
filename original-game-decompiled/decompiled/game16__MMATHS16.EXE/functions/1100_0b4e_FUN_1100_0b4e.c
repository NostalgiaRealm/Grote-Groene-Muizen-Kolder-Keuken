
/* ==== FUN_1100_0b4e @ 1100:0b4e ==== 
 * signature: undefined __cdecl16far FUN_1100_0b4e(void)
 * body: 1100:0b4e-1100:0c0f
 */

void __cdecl16far FUN_1100_0b4e(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_3;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  local_3 = *(undefined1 *)((int)DAT_1610_29f8 + 0x1702);
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1702) = 1;
  FUN_1010_0546(&local_8,unaff_SS);
  FUN_1100_0a64();
  FUN_1010_0592(*(undefined4 *)0x9152);
  FUN_1030_02f6();
  do {
    FUN_1038_073e(0x70d4,0x1608);
    FUN_1038_0a18(0x70d4,0x1608);
    uVar1 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (DAT_1610_0d08 != 0) break;
  } while (*(char *)((int)DAT_1610_29f0 + 0x397) == '\0');
  if ((DAT_1610_0d08 != 0) || (*(char *)((int)DAT_1610_29f0 + 0x397) != '\0')) {
    DAT_1610_2e22 = 0;
    FUN_12d8_193c();
    FUN_11b8_29fc();
    if (DAT_1610_2ad4 != 0) {
      FUN_15a0_0430(DAT_1610_2ad4);
      FUN_15a0_0462();
      FUN_10c8_0372((undefined4 *)&DAT_1610_2ad4,0x1610);
    }
  }
  FUN_1010_0592(local_8);
  FUN_1100_0b1a();
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1702) = local_3;
  return;
}


