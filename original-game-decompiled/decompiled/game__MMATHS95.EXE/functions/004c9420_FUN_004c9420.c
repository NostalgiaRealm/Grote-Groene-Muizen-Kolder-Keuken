
/* ==== FUN_004c9420 @ 004c9420 ==== 
 * signature: undefined1 __stdcall FUN_004c9420(void)
 * body: 004c9420-004c9452
 */

undefined1 FUN_004c9420(void)

{
  uint uVar1;
  
  if (DAT_0051a714 == '\0') {
    uVar1 = FUN_004c9460((int *)0x0);
    if ((short)uVar1 != 0) {
      DAT_0051a718 = 1;
      return 0;
    }
  }
  if (DAT_0051a718 == '\0') {
    FUN_004c9920();
  }
  return DAT_0051a71c;
}


