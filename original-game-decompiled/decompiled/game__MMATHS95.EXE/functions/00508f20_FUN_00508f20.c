
/* ==== FUN_00508f20 @ 00508f20 ==== 
 * signature: bool __stdcall FUN_00508f20(UINT_PTR param_1)
 * body: 00508f20-00508f41
 */

bool FUN_00508f20(UINT_PTR param_1)

{
  MMRESULT MVar1;
  tagWAVEOUTCAPSA local_34;
  
  MVar1 = waveOutGetDevCapsA(param_1,&local_34,0x34);
  return MVar1 == 0;
}


