
/* ==== FUN_00417c10 @ 00417c10 ==== 
 * signature: undefined __stdcall FUN_00417c10(byte * param_1, short param_2, short * param_3)
 * body: 00417c10-00417c71
 */

void FUN_00417c10(byte *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  short local_4;
  short sStack_2;
  
  if (*param_3 == 0) {
    uVar1 = FUN_00417b00(param_1,param_2);
  }
  else {
    uVar1 = FUN_004179e0(*param_3,param_1,param_2);
  }
  sStack_2 = (short)((uint)uVar1 >> 0x10);
  if (sStack_2 == 0) {
    param_3[1] = -1;
    *param_3 = 0;
    return;
  }
  local_4 = (short)uVar1;
  *param_3 = local_4;
  param_3[1] = sStack_2;
  return;
}


