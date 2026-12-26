
/* ==== FUN_11a0_033e @ 11a0:033e ==== 
 * signature: undefined __stdcall16far FUN_11a0_033e(void)
 * body: 11a0:033e-11a0:0387
 */

void __stdcall16far FUN_11a0_033e(undefined2 param_1,undefined2 param_2,ulong param_3)

{
  long lVar1;
  
  if (((param_3 & 0x8000) != 0) && ((param_3 & 0x80000000) != 0)) {
    return;
  }
  lVar1 = FUN_1010_0122(param_3);
  if ((lVar1 != 0) && (*(char *)((int)lVar1 + 0xe) == '\x0e')) {
    return;
  }
  return;
}


