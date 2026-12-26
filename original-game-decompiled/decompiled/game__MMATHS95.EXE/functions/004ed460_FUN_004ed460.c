
/* ==== FUN_004ed460 @ 004ed460 ==== 
 * signature: undefined __stdcall FUN_004ed460(int * param_1)
 * body: 004ed460-004ed498
 */

void FUN_004ed460(int *param_1)

{
  undefined8 uVar1;
  short local_8;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  uVar1 = FUN_00431ec0();
  local_8 = (short)uVar1;
  sStack_6 = (short)((ulonglong)uVar1 >> 0x10);
  *param_1 = (int)local_8;
  param_1[1] = (int)sStack_6;
  local_4 = (short)((ulonglong)uVar1 >> 0x20);
  sStack_2 = (short)((ulonglong)uVar1 >> 0x30);
  param_1[2] = (int)local_4;
  param_1[3] = (int)sStack_2;
  return;
}


