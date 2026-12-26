
/* ==== FUN_00509480 @ 00509480 ==== 
 * signature: undefined __stdcall FUN_00509480(int param_1)
 * body: 00509480-0050955e
 */

void FUN_00509480(int param_1)

{
  LPCWAVEFORMATEX pwfx;
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  MMRESULT MVar4;
  
  if (*(int *)(param_1 + 0x776) == 0) {
    *(undefined2 *)(param_1 + 0x772) = 2;
  }
  pwfx = (LPCWAVEFORMATEX)(param_1 + 0x1a);
  iVar1 = param_1 + (uint)*(ushort *)(param_1 + 0x772) * 0x16;
  uVar2 = *(undefined4 *)(iVar1 + 0x1520);
  pwfx->wFormatTag = (short)uVar2;
  pwfx->nChannels = (short)((uint)uVar2 >> 0x10);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(iVar1 + 0x1524);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar1 + 0x1528);
  *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(iVar1 + 0x152c);
  *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(iVar1 + 0x1530);
  MVar4 = waveOutOpen((LPHWAVEOUT)0x0,*(UINT *)(param_1 + 6),pwfx,0,0,1);
  while ((MVar4 != 0 && (*(short *)(param_1 + 0x772) != 0))) {
    uVar3 = *(short *)(param_1 + 0x772) - 1;
    *(ushort *)(param_1 + 0x772) = uVar3;
    iVar1 = param_1 + (uint)uVar3 * 0x16;
    uVar2 = *(undefined4 *)(iVar1 + 0x1520);
    pwfx->wFormatTag = (short)uVar2;
    pwfx->nChannels = (short)((uint)uVar2 >> 0x10);
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(iVar1 + 0x1524);
    *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar1 + 0x1528);
    *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(iVar1 + 0x152c);
    *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(iVar1 + 0x1530);
    MVar4 = waveOutOpen((LPHWAVEOUT)0x0,*(UINT *)(param_1 + 6),pwfx,0,0,1);
  }
  *(undefined2 *)(param_1 + 0x774) = *(undefined2 *)(param_1 + 0x772);
  return;
}


