
/* ==== FUN_0045b860 @ 0045b860 ==== 
 * signature: undefined __stdcall FUN_0045b860(void)
 * body: 0045b860-0045b8ae
 */

void FUN_0045b860(void)

{
  ushort uVar1;
  
  uVar1 = 5;
  do {
    FUN_0045b7d0(uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x28);
  if (DAT_00518198 != (HCURSOR)0x0) {
    DestroyCursor(DAT_00518198);
    DAT_00518198 = (HCURSOR)0x0;
  }
  if (DAT_0051819c != (HCURSOR)0x0) {
    DestroyCursor(DAT_0051819c);
    DAT_0051819c = (HCURSOR)0x0;
  }
  return;
}


