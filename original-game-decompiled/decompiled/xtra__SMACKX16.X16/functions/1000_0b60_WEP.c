
/* ==== WEP @ 1000:0b60 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:0b60-1000:0bc6
 */

undefined2 __stdcall16far WEP(void)

{
  char *unaff_CS;
  
  if (0x1f < DAT_1018_0054) {
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    FREELIBRARY();
  }
  if (DAT_1018_005e != 0 || DAT_1018_005c != 0) {
    (*DAT_1018_1984)(unaff_CS,DAT_1018_005c,DAT_1018_005e);
  }
  if (DAT_1018_0058 != 0) {
    (*DAT_1018_1984)(unaff_CS,DAT_1018_0058,0);
  }
  if (0x1f < DAT_1018_0040) {
    FREELIBRARY(unaff_CS,DAT_1018_0040);
    DAT_1018_0040 = 0;
  }
  return 1;
}


