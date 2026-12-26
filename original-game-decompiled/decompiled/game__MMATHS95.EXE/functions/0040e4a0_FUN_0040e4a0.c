
/* ==== FUN_0040e4a0 @ 0040e4a0 ==== 
 * signature: undefined __stdcall FUN_0040e4a0(void)
 * body: 0040e4a0-0040e4e2
 */

void FUN_0040e4a0(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if ((-1 < DAT_005126ca) && (DAT_0051b7bc < DVar1)) {
    DAT_0051b7bc = DVar1 + 0x7d;
    FUN_0040ebe0();
  }
  if (DAT_0051b7c0 < DVar1) {
    DAT_0051b7c0 = DVar1 + 5000;
    FUN_0040b170();
  }
  return;
}


