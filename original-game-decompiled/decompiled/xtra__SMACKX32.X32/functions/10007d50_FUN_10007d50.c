
/* ==== FUN_10007d50 @ 10007d50 ==== 
 * signature: undefined8 __stdcall FUN_10007d50(void)
 * body: 10007d50-10007d7d
 */

undefined8 FUN_10007d50(void)

{
  int *piVar1;
  
  piVar1 = &DAT_100197a0;
  while ((*piVar1 == 0 || (*(int *)(*(int *)(*piVar1 + 4) + 0x48) == 0))) {
    piVar1 = piVar1 + 2;
    if ((int *)0x1001981f < piVar1) {
      return 1;
    }
  }
  return 0;
}


