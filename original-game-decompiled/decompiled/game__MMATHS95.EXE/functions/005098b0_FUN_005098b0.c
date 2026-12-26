
/* ==== FUN_005098b0 @ 005098b0 ==== 
 * signature: undefined __stdcall FUN_005098b0(DWORD_PTR param_1)
 * body: 005098b0-00509928
 */

void FUN_005098b0(DWORD_PTR param_1)

{
  MMRESULT MVar1;
  
  if ((*(short *)(param_1 + 0x14b4) == 2) && (*(DWORD_PTR *)(param_1 + 0x1586) != 0)) {
    MVar1 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x16),*(UINT *)(param_1 + 6),
                        (LPCWAVEFORMATEX)(param_1 + 0x1a),*(DWORD_PTR *)(param_1 + 0x1586),param_1,
                        0x30002);
    if ((short)MVar1 == 0) goto LAB_00509915;
    *(undefined2 *)(param_1 + 0x14b4) = 0;
    *(short *)(param_1 + 0x14b2) = *(short *)(param_1 + 0x14b2) + 1;
  }
  MVar1 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x16),*(UINT *)(param_1 + 6),
                      (LPCWAVEFORMATEX)(param_1 + 0x1a),0,0,2);
  if ((short)MVar1 != 0) {
    return;
  }
LAB_00509915:
  if (*(int *)(param_1 + 0x16) != 0) {
    *(undefined4 *)(param_1 + 0x1510) = 1;
  }
  return;
}


