
/* ==== FUN_004d5f20 @ 004d5f20 ==== 
 * signature: short __stdcall FUN_004d5f20(int * param_1, undefined4 * param_2)
 * body: 004d5f20-004d5fb7
 */

short FUN_004d5f20(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint local_4;
  
  sVar1 = FUN_00412e70(*param_1,(char *)&local_4);
  if (sVar1 == 0) {
    local_4 = FUN_00421bc0(local_4);
    uVar2 = FUN_00410fa0(local_4,1);
    *param_2 = uVar2;
    if (DAT_0051bc2c != 0) {
      return DAT_0051bc2c;
    }
    FUN_00401360((uint *)*param_2);
    sVar1 = FUN_00412e70(*param_1,*(char **)*param_2);
    FUN_00401390((uint *)*param_2);
    if (sVar1 != 0) {
      FUN_0040eb00((uint *)*param_2);
      *param_2 = 0;
    }
  }
  return sVar1;
}


