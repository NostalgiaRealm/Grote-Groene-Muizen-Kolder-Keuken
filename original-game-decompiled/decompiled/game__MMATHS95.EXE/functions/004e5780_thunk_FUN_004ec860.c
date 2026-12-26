
/* ==== thunk_FUN_004ec860 @ 004e5780 ==== 
 * signature: int __stdcall thunk_FUN_004ec860(void)
 * body: 004e5780-004e5784
 * thunk to: FUN_004ec860
 */

int thunk_FUN_004ec860(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
  if (iVar1 != 0) {
    iVar1 = FUN_00496d10(iVar1);
    return iVar1;
  }
  return 0;
}


