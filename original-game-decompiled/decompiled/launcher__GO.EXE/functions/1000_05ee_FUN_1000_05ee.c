
/* ==== FUN_1000_05ee @ 1000:05ee ==== 
 * signature: undefined __cdecl16near FUN_1000_05ee(void)
 * body: 1000:05ee-1000:0613
 */

void __cdecl16near FUN_1000_05ee(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_019c = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_060b;
  if (DAT_1008_019c < 0x22) {
    if (DAT_1008_019c < 0x20) {
      if (0x13 < DAT_1008_019c) goto LAB_1000_0605;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0605:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x1e2);
LAB_1000_060b:
  DAT_1008_018c = (int)cVar1;
  return;
}


