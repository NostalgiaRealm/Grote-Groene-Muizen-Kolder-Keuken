
/* ==== FUN_00412e20 @ 00412e20 ==== 
 * signature: short __stdcall FUN_00412e20(int param_1, int param_2)
 * body: 00412e20-00412e62
 */

short FUN_00412e20(int param_1,int param_2)

{
  short sVar1;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    *(int *)(param_1 + 0x4a) = param_2;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    FUN_00413060(param_1,8);
  }
  FUN_00412a00(param_1);
  return sVar1;
}


