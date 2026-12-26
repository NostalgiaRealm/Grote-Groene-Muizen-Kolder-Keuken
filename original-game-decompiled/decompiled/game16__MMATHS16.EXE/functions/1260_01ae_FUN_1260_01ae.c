
/* ==== FUN_1260_01ae @ 1260:01ae ==== 
 * signature: undefined __stdcall16far FUN_1260_01ae(void)
 * body: 1260:01ae-1260:01be;1260:01c0-1260:01d6;1260:01d8-1260:01e1
 */

long __stdcall16far FUN_1260_01ae(long param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    if (param_1 != -4) {
      return param_1;
    }
    if (*(char *)((int)DAT_1610_29f0 + 0x42) != '\0') {
      iVar1 = -1;
      goto LAB_1260_01ba;
    }
  }
  iVar1 = 0;
LAB_1260_01ba:
  return (long)iVar1;
}


