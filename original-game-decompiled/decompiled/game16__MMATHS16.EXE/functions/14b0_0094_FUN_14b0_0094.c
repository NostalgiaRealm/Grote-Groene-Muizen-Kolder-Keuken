
/* ==== FUN_14b0_0094 @ 14b0:0094 ==== 
 * signature: undefined __stdcall16far FUN_14b0_0094(void)
 * body: 14b0:0094-14b0:00ac;14b0:00ae-14b0:00b4;14b0:00b6-14b0:00bc;14b0:00be-14b0:00c4
 */

undefined2 __stdcall16far FUN_14b0_0094(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x34);
  if (iVar1 == 1) {
    return 8;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 0;
    }
    return 10;
  }
  return 9;
}


