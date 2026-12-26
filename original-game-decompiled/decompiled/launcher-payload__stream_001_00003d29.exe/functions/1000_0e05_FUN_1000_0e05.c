
/* ==== FUN_1000_0e05 @ 1000:0e05 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e05(void)
 * body: 1000:0e05-1000:0e2a
 */

void __cdecl16near FUN_1000_0e05(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1018_02f8._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0e22;
  if ((byte)DAT_1018_02f8 < 0x22) {
    if ((byte)DAT_1018_02f8 < 0x20) {
      if (0x13 < (byte)DAT_1018_02f8) goto LAB_1000_0e1c;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0e1c:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x326);
LAB_1000_0e22:
  DAT_1018_02ec = (int)cVar1;
  return;
}


