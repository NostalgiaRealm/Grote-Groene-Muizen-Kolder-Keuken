
/* ==== FUN_0041c9d0 @ 0041c9d0 ==== 
 * signature: short __stdcall FUN_0041c9d0(undefined4 * param_1, short param_2, short param_3)
 * body: 0041c9d0-0041ca4b
 */

short FUN_0041c9d0(undefined4 *param_1,short param_2,short param_3)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  if (param_3 != -1) {
    piVar1 = *(int **)(*DAT_0051a670 + *(short *)(*(int *)*param_1 + 8 + param_2 * 0x18) * 0x166 +
                      -0x1a);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (-1 < param_3) {
      iVar2 = *piVar1;
      if ((int)param_3 < *(int *)(iVar2 + 8)) {
        sVar3 = FUN_00448320(param_1,*(short *)(iVar2 + 0x14 + param_3 * 6));
        return sVar3;
      }
    }
    param_2 = 0;
  }
  return param_2;
}


