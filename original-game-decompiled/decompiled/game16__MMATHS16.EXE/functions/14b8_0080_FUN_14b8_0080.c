
/* ==== FUN_14b8_0080 @ 14b8:0080 ==== 
 * signature: undefined __stdcall16far FUN_14b8_0080(void)
 * body: 14b8:0080-14b8:00b5
 */

int __stdcall16far FUN_14b8_0080(long param_1)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = 0;
  if (0 < DAT_1610_285e) {
    plVar2 = (long *)0x4c40;
    do {
      if (*plVar2 == param_1) break;
      plVar2 = plVar2 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1610_285e);
  }
  if (DAT_1610_285e <= iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}


