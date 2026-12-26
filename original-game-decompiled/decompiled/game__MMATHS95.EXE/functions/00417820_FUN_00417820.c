
/* ==== FUN_00417820 @ 00417820 ==== 
 * signature: undefined __stdcall FUN_00417820(short * param_1)
 * body: 00417820-00417874
 */

void FUN_00417820(short *param_1)

{
  short sVar1;
  
  if ((*param_1 == 0) && (sVar1 = param_1[1], sVar1 != 0)) {
    if ((*(char *)(DAT_005125f0 + 0x4e) != '\0') && (*(short *)(DAT_005125f0 + 0x52) <= sVar1)) {
      *param_1 = *(short *)(DAT_005125f0 + 0x50);
      param_1[1] = (*(short *)(DAT_005125f0 + 0x54) - *(short *)(DAT_005125f0 + 0x52)) + sVar1;
      return;
    }
    *param_1 = *(short *)(DAT_005125f0 + 4);
  }
  return;
}


