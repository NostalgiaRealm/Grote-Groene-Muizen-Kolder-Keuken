
/* ==== FUN_10a0_09e6 @ 10a0:09e6 ==== 
 * signature: undefined __stdcall16far FUN_10a0_09e6(void)
 * body: 10a0:09e6-10a0:0a00;10a0:0a02-10a0:0a07
 */

undefined1 __stdcall16far FUN_10a0_09e6(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 2);
  if ((0 < iVar1) && (iVar1 < 0x7d01)) {
    return 1;
  }
  return 0;
}


