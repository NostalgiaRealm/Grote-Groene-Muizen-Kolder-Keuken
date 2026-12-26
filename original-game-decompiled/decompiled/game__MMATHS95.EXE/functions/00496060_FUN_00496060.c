
/* ==== FUN_00496060 @ 00496060 ==== 
 * signature: short __stdcall FUN_00496060(int param_1, int param_2)
 * body: 00496060-004960ad
 */

short FUN_00496060(int param_1,int param_2)

{
  short sVar1;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_0042bc20(param_1,param_2);
    if (sVar1 == 0) {
      sVar1 = FUN_00496000(param_1,param_2);
    }
  }
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


