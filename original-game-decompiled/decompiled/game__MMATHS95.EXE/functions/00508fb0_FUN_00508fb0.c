
/* ==== FUN_00508fb0 @ 00508fb0 ==== 
 * signature: undefined __stdcall FUN_00508fb0(int param_1)
 * body: 00508fb0-0050908a
 */

void FUN_00508fb0(int param_1)

{
  bool bVar1;
  UINT UVar2;
  undefined3 extraout_var;
  CHAR local_104 [260];
  
  FUN_00508f50(local_104);
  UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_MixMaxChannels_0051ba70,4,local_104);
  *(ushort *)(param_1 + 0x77a) = (ushort)UVar2;
  if (8 < (ushort)UVar2) {
    *(undefined2 *)(param_1 + 0x77a) = 8;
  }
  UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_MixWaveDevice_0051ba60,0,local_104);
  *(UINT *)(param_1 + 6) = UVar2;
  bVar1 = FUN_00508f20(UVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    *(undefined4 *)(param_1 + 6) = 0;
  }
  UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_MixDeferredRelease_0051ba4c,1,local_104);
  *(UINT *)(param_1 + 0x14f6) = UVar2;
  UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_MixMaxFidelity_0051ba3c,99,local_104);
  *(ushort *)(param_1 + 0x772) = (ushort)UVar2;
  if (2 < (ushort)UVar2) {
    *(undefined4 *)(param_1 + 0x776) = 0;
    *(undefined2 *)(param_1 + 0x772) = 2;
    return;
  }
  *(undefined4 *)(param_1 + 0x776) = 1;
  return;
}


