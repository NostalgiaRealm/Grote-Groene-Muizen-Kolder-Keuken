
/* ==== FUN_004a6480 @ 004a6480 ==== 
 * signature: undefined __stdcall FUN_004a6480(int param_1)
 * body: 004a6480-004a64d2
 */

void FUN_004a6480(int param_1)

{
  size_t _Size;
  uint *local_4;
  
  local_4 = (uint *)FUN_00412cc0(0);
  _Size = FUN_004abd20((int *)&local_4,0x54585453);
  if (-1 < (int)_Size) {
    if (0x1c < (int)_Size) {
      _Size = 0x1c;
    }
    FID_conflict__memcpy((void *)(param_1 + 0x18),(void *)*local_4,_Size);
  }
  FUN_00414330(local_4);
  return;
}


