
/* ==== FUN_0045b210 @ 0045b210 ==== 
 * signature: undefined4 __stdcall FUN_0045b210(void)
 * body: 0045b210-0045b242
 */

undefined4 FUN_0045b210(void)

{
  int iVar1;
  
  iVar1 = DAT_0051bea8;
  DAT_0051bea8 = DAT_0051bea8 + 1;
  if ((iVar1 == 0) && (DAT_0051bea4 != 0)) {
    DAT_0051bea8 = 2;
  }
  return 1;
}


