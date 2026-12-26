
/* ==== FUN_00455440 @ 00455440 ==== 
 * signature: undefined __stdcall FUN_00455440(void)
 * body: 00455440-00455541
 */

void FUN_00455440(void)

{
  undefined4 uVar1;
  
  FUN_0044f3a0(4,0,(byte *)0x0);
  uVar1 = DAT_00519364;
  DAT_00519364 = 0;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    if (DAT_0051834c != (uint *)0x0) {
      FUN_004759b0((undefined4 *)(DAT_00512fec + 0x20),DAT_0051834c);
      FUN_0044b380(DAT_0051834c);
    }
    if (DAT_00518354 != (uint *)0x0) {
      FUN_004759b0((undefined4 *)(DAT_00512fec + 0x3a),DAT_00518354);
      FUN_0044bba0(DAT_00518354);
    }
    if (DAT_00518350 != (uint *)0x0) {
      FUN_004759b0((undefined4 *)(DAT_00512fec + 0x3e),DAT_00518350);
      FUN_0044abb0(DAT_00518350);
    }
  }
  FUN_004100e0(DAT_005193e4,DAT_00514180);
  if (DAT_0050ebe0 == 0) {
    *(undefined4 *)(DAT_005193e0 + 0x4e) = 0;
  }
  else {
    *(HGDIOBJ *)(DAT_005193e0 + 0x4e) = DAT_00514180;
  }
  *(undefined4 *)(DAT_00512fec + 0x30) = DAT_0050ecfc;
  FUN_00455e70((short)DAT_0050ebe8,(short)DAT_0050ebec);
  DAT_00519364 = uVar1;
  return;
}


