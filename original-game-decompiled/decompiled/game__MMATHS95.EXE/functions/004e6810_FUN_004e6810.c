
/* ==== FUN_004e6810 @ 004e6810 ==== 
 * signature: undefined4 __stdcall FUN_004e6810(undefined4 param_1, int * param_2)
 * body: 004e6810-004e6852
 */

uint FUN_004e6810(undefined4 param_1,int *param_2)

{
  uint in_EAX;
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (DAT_00510960 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  local_4 = param_1;
  local_8 = 6;
  iVar1 = FUN_0046bad0(DAT_00510960,&local_8);
  *param_2 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


