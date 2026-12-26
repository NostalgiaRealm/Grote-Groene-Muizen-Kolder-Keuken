
/* ==== thunk_FUN_004ec8a0 @ 004e5790 ==== 
 * signature: int __stdcall thunk_FUN_004ec8a0(void)
 * body: 004e5790-004e5794
 * thunk to: FUN_004ec8a0
 */

int thunk_FUN_004ec8a0(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
  if (iVar1 != 0) {
    iVar1 = FUN_00496d40(iVar1);
    return iVar1;
  }
  return 0;
}


