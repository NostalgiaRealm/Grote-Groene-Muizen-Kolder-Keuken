
/* ==== FUN_0050a830 @ 0050a830 ==== 
 * signature: uint __stdcall FUN_0050a830(int param_1)
 * body: 0050a830-0050a8b2
 */

uint FUN_0050a830(int param_1)

{
  uint in_EAX;
  uint uVar1;
  ushort uVar2;
  
  uVar1 = in_EAX & 0xffff0000;
  uVar2 = 0;
  if ((*(HWAVEOUT *)(param_1 + 0x16) != (HWAVEOUT)0x0) &&
     (uVar1 = waveOutReset(*(HWAVEOUT *)(param_1 + 0x16)), (short)uVar1 == 0)) {
    if (*(short *)(param_1 + 0x2c) != 0) {
      do {
        if ((*(uint *)(param_1 + 0x44 + (uint)uVar2 * 0x74) & 2) != 0) {
          waveOutUnprepareHeader
                    (*(HWAVEOUT *)(param_1 + 0x16),(LPWAVEHDR)(param_1 + (uint)uVar2 * 0x74 + 0x34),
                     0x20);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(param_1 + 0x2c));
    }
    uVar1 = waveOutClose(*(HWAVEOUT *)(param_1 + 0x16));
    if ((short)uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x16) = 0;
      *(undefined4 *)(param_1 + 0x1510) = 0;
    }
  }
  return uVar1;
}


