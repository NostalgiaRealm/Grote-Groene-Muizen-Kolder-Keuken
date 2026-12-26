
/* ==== FUN_00470620 @ 00470620 ==== 
 * signature: undefined4 __stdcall FUN_00470620(void)
 * body: 00470620-00470659
 */

undefined4 FUN_00470620(void)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(1);
  if (iVar1 <= DAT_0051012c - DAT_00510124) {
    iVar1 = GetSystemMetrics(0);
    if (iVar1 <= DAT_00510128 - DAT_00510120) {
      return 1;
    }
  }
  return 0;
}


