
/* ==== FUN_00508c80 @ 00508c80 ==== 
 * signature: undefined __stdcall FUN_00508c80(int param_1, LPDWORD param_2)
 * body: 00508c80-00508c95
 */

void FUN_00508c80(int param_1,LPDWORD param_2)

{
  waveOutGetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return;
}


