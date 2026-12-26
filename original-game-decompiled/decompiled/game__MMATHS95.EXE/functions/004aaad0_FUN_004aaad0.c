
/* ==== FUN_004aaad0 @ 004aaad0 ==== 
 * signature: uint __stdcall FUN_004aaad0(int param_1)
 * body: 004aaad0-004aab30
 */

uint FUN_004aaad0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0xe);
  if (8 < uVar1) {
    return 0;
  }
  if (uVar1 < 5) {
    if (uVar1 < 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x20);
      if (uVar2 == 0) {
        return 0x10;
      }
      if (0xf < uVar2) {
        return 0x10;
      }
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x20);
    if (uVar2 == 0) {
      return 0x100;
    }
    if (0xff < uVar2) {
      return 0x100;
    }
  }
  return uVar2;
}


