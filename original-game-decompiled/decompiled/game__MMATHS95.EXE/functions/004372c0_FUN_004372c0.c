
/* ==== FUN_004372c0 @ 004372c0 ==== 
 * signature: undefined4 __stdcall FUN_004372c0(int param_1)
 * body: 004372c0-004372ee
 */

undefined4 FUN_004372c0(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_0051a390)[(short)uVar1 * 2] == param_1) {
      return *(undefined4 *)((short)uVar1 * 8 + 0x51a394);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x1a);
  return 0;
}


