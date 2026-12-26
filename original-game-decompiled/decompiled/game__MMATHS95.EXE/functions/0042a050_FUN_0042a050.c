
/* ==== FUN_0042a050 @ 0042a050 ==== 
 * signature: undefined __stdcall FUN_0042a050(undefined4 * param_1)
 * body: 0042a050-0042a0ac
 */

void FUN_0042a050(undefined4 *param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 3) != 0) {
    if ((*(char *)((int)param_1 + 0x15) != '\0') &&
       (iVar1 = *DAT_0051a670 + -0x152 + *(short *)(param_1 + 3) * 0x166, iVar1 != 0)) {
      FUN_0041f0e0(iVar1);
    }
    FUN_00426af0(*(short *)(param_1 + 3));
  }
  FUN_00410cf0(param_1);
  FUN_00410cf0(param_1 + 1);
  return;
}


