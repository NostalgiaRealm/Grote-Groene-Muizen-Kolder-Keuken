
/* ==== FUN_004f3a00 @ 004f3a00 ==== 
 * signature: short __stdcall FUN_004f3a00(uint * param_1, uint * param_2)
 * body: 004f3a00-004f3a81
 */

short FUN_004f3a00(uint *param_1,uint *param_2)

{
  size_t _Size;
  short sVar1;
  
  sVar1 = FUN_00417590((int *)param_1);
  if (sVar1 == 0) {
    sVar1 = FUN_00417590((int *)param_2);
    if (sVar1 == 0) {
      _Size = *(int *)(*param_1 + 8) * 8 + 0x24;
      FUN_00412590(param_2,_Size);
      sVar1 = DAT_0051bc2c;
      if (DAT_0051bc2c == 0) {
        FUN_00401360(param_1);
        FUN_00401360(param_2);
        FID_conflict__memcpy((void *)*param_2,(void *)*param_1,_Size);
        FUN_00401390(param_1);
        FUN_00401390(param_2);
      }
    }
  }
  return sVar1;
}


