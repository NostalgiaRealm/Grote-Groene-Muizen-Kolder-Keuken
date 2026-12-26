
/* ==== FUN_0042e3f0 @ 0042e3f0 ==== 
 * signature: undefined __stdcall FUN_0042e3f0(int param_1, short param_2)
 * body: 0042e3f0-0042e45d
 */

void FUN_0042e3f0(int param_1,short param_2)

{
  char *pcVar1;
  undefined4 local_24;
  int local_20 [8];
  
  local_24 = FUN_00401030(0);
  FUN_004262c0(param_2,0x12,0,param_1,local_20,(short *)&local_24);
  pcVar1 = (char *)(param_1 + 0x5e8 + param_2 * 0x18);
  if ((*pcVar1 == '\x10') &&
     ((*(short *)(pcVar1 + 2) != (short)local_24 || (*(short *)(pcVar1 + 4) != local_24._2_2_)))) {
    FUN_00401de0(param_2,0x12,0,param_1,local_20);
  }
  return;
}


