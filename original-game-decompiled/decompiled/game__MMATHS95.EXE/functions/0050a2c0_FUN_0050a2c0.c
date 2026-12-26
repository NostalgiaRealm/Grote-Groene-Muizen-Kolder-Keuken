
/* ==== FUN_0050a2c0 @ 0050a2c0 ==== 
 * signature: undefined4 __stdcall FUN_0050a2c0(int param_1)
 * body: 0050a2c0-0050a3dd
 */

undefined4 FUN_0050a2c0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  MMRESULT MVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 local_4;
  
  local_4 = 0;
  uVar2 = *(ushort *)(param_1 + 0x2c);
  if ((*(int *)(param_1 + 0x1514) != 0) && (*(short *)(param_1 + 0x14b4) == 2)) {
    waveOutPause(*(HWAVEOUT *)(param_1 + 0x16));
  }
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)(param_1 + 0x30 + uVar6 * 0x74);
      if (*piVar1 == 4) {
        if ((*(byte *)(piVar1 + 5) & 1) == 0) {
          local_4 = 1;
        }
        else {
          *piVar1 = 1;
        }
      }
      if ((*piVar1 == 1) || (*piVar1 == 0)) {
        iVar3 = FUN_0050a030(param_1,(int)piVar1);
        if ((short)iVar3 == 0) {
          local_4 = 1;
          *piVar1 = 2;
        }
        else {
          *piVar1 = 0;
        }
      }
      uVar5 = (short)uVar6 + 1;
      uVar6 = (uint)uVar5;
    } while (uVar5 < uVar2);
  }
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)(param_1 + 0x30 + uVar6 * 0x74);
      if (*piVar1 == 2) {
        MVar4 = FUN_0050a000(*(HWAVEOUT *)(param_1 + 0x16),(LPWAVEHDR)(piVar1 + 1));
        if ((short)MVar4 == 0) {
          local_4 = 1;
          *piVar1 = 4;
        }
      }
      uVar5 = (short)uVar6 + 1;
      uVar6 = (uint)uVar5;
    } while (uVar5 < uVar2);
  }
  if ((*(int *)(param_1 + 0x1514) != 0) && (*(short *)(param_1 + 0x14b4) == 2)) {
    waveOutRestart(*(HWAVEOUT *)(param_1 + 0x16));
  }
  *(undefined4 *)(param_1 + 0x1514) = 0;
  return local_4;
}


