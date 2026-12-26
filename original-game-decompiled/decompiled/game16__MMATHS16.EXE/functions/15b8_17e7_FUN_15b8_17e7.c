
/* ==== FUN_15b8_17e7 @ 15b8:17e7 ==== 
 * signature: undefined FUN_15b8_17e7(void)
 * body: 15b8:17e7-15b8:17e9
 */

undefined4 FUN_15b8_17e7(void)

{
  char in_CL;
  char in_CH;
  int unaff_SI;
  
                    /* WARNING: Read-only address (ram,0x15b8002e) is written */
  cRam15b8002e = in_CH + '&';
  *(char *)(unaff_SI + 0x55d0) = *(char *)(unaff_SI + 0x55d0) + in_CL;
  return 0x80040004;
}


