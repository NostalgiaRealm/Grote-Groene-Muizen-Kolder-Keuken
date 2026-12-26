
/* ==== FUN_00405630 @ 00405630 ==== 
 * signature: undefined __stdcall FUN_00405630(void)
 * body: 00405630-00405690
 */

void FUN_00405630(void)

{
  int iVar1;
  
  if (DAT_00512558 != 0) {
    FUN_004cb6d0();
  }
  if (DAT_00512ab0 != '\0') {
    FUN_004055c0();
  }
  if ((*(char *)(DAT_005125d4 + 0x1701) == '\0') && (*(char *)(DAT_005125d4 + 0x16ec) != '\0')) {
    FUN_0049a950();
  }
  if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004c82f0(DAT_005125d4);
  }
  if (iVar1 != 0) {
    FUN_004c8320(DAT_005125d4);
  }
  return;
}


