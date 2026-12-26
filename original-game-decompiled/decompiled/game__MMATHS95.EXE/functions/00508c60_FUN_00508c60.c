
/* ==== FUN_00508c60 @ 00508c60 ==== 
 * signature: uint __stdcall FUN_00508c60(int param_1, DWORD param_2)
 * body: 00508c60-00508c7b
 */

uint FUN_00508c60(int param_1,DWORD param_2)

{
  MMRESULT MVar1;
  
  *(DWORD *)(param_1 + 0x12) = param_2;
  MVar1 = waveOutSetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return MVar1 & 0xffff0000;
}


