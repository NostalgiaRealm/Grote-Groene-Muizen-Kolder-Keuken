
/* ==== FUN_004ec860 @ 004ec860 ==== 
 * signature: int __stdcall FUN_004ec860(void)
 * body: 004ec860-004ec895
 */

int FUN_004ec860(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
  if (iVar1 != 0) {
    iVar1 = FUN_00496d10(iVar1);
    return iVar1;
  }
  return 0;
}


