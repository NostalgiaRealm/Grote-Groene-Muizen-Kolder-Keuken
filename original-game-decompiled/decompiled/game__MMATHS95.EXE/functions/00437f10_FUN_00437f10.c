
/* ==== FUN_00437f10 @ 00437f10 ==== 
 * signature: undefined __stdcall FUN_00437f10(byte * param_1)
 * body: 00437f10-00437f81
 */

void FUN_00437f10(byte *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0042a000(DAT_005104a0,
                       *(int *)(*DAT_0051a670 + -0x146 +
                               *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),param_1);
  if ((char)uVar1 == '\0') {
    FUN_00427a30((int *)(*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670 + -0x138),
                 param_1);
  }
  return;
}


