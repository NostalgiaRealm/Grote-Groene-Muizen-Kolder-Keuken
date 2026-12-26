
/* ==== FUN_0047ba95 @ 0047ba95 ==== 
 * signature: undefined __stdcall FUN_0047ba95(byte * param_1, byte * param_2)
 * body: 0047ba95-0047bb18
 */

void FUN_0047ba95(byte *param_1,byte *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar2 = (ushort)((ushort)DAT_005137a1 << 7) / 0xff;
  cVar1 = (char)uVar2;
  if ((cVar1 != '\0') && (DAT_005137b0 != 0)) {
    uVar4 = (uint)DAT_005137b0 * 3;
    if (cVar1 == -0x80) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    else if (cVar1 == '@') {
      do {
        *param_1 = (byte)((ushort)((ushort)*param_2 + (ushort)*param_1) >> 1);
        uVar2 = (short)uVar4 - 1;
        uVar4 = (uint)uVar2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        *param_1 = (byte)((ushort)((ushort)*param_1 * (ushort)(byte)(0x80 - cVar1) * 2 +
                                  *param_2 * uVar2 * 2) >> 8);
        uVar3 = (short)uVar4 - 1;
        uVar4 = (uint)uVar3;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (uVar3 != 0);
    }
  }
  return;
}


