
/* ==== FUN_004dfaf0 @ 004dfaf0 ==== 
 * signature: undefined4 __stdcall FUN_004dfaf0(undefined4 param_1, int * param_2, int * param_3)
 * body: 004dfaf0-004dfb2f
 */

undefined4 FUN_004dfaf0(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  short local_4;
  short local_2;
  
  uVar1 = FUN_004d1da0(param_2,(int *)&local_4);
  *param_3 = (int)local_4;
  param_3[1] = (int)local_2;
  if (local_4 == -1) {
    uVar1 = 0x80040001;
  }
  FUN_004df0f0();
  return uVar1;
}


