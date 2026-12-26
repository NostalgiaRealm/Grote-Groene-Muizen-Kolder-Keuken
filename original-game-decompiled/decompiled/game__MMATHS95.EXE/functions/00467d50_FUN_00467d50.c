
/* ==== FUN_00467d50 @ 00467d50 ==== 
 * signature: undefined __stdcall FUN_00467d50(void)
 * body: 00467d50-00467e0c
 */

void FUN_00467d50(void)

{
  if (DAT_00512ac6 == (ushort *)0x0) {
    DAT_00512abc = '\x01';
    if (DAT_00512abb == '\0') {
      if (DAT_00512ab0 == '\0') {
        DAT_00512ac6 = FUN_00494210(1000,(ushort *)&DAT_005102d0,-1);
      }
      else {
        DAT_00512ac6 = FUN_0045c7b0(1000,(ushort *)&DAT_005102d0,-1);
      }
    }
    else {
      DAT_00512ac6 = (ushort *)&DAT_005102d0;
      if (DAT_00512ab0 == '\0') {
        FUN_0048f180((undefined2 *)&DAT_005102d0);
      }
      else {
        FUN_0044ba40((undefined2 *)&DAT_005102d0);
      }
      FUN_0044bd00(0x200,0x156);
      FUN_00458f20((int)DAT_00512ac6,DAT_00512ac6 + 8);
    }
  }
  if ((DAT_00512abc != '\0') && (DAT_00512abb == '\0')) {
    FUN_00457230((undefined *)DAT_00512ac6,0,0,'\x01');
    FUN_004572b0((undefined *)DAT_00512ac6,0x10,0x10,'\x01');
  }
  return;
}


