
/* ==== FUN_00408150 @ 00408150 ==== 
 * signature: undefined __stdcall FUN_00408150(int param_1, byte param_2)
 * body: 00408150-00408186
 */

void FUN_00408150(int param_1,byte param_2)

{
  if (param_1 != 0) {
    if ((param_2 & 0x20) == 0) {
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0x7fff;
    }
    else {
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x80;
    }
    if ((param_2 & 0x40) != 0) {
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x40;
      return;
    }
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xbfff;
  }
  return;
}


