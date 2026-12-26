
/* ==== FUN_1008_3201 @ 1008:3201 ==== 
 * signature: undefined __cdecl16near FUN_1008_3201(void)
 * body: 1008:3201-1008:3226
 */

void __cdecl16near FUN_1008_3201(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1610_14e6 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_321e;
  if (DAT_1610_14e6 < 0x22) {
    if (DAT_1610_14e6 < 0x20) {
      if (0x13 < DAT_1610_14e6) goto LAB_1008_3218;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_3218:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((int)(uint *)&UINT_1610_1742 + (in_AX & 0xff));
LAB_1008_321e:
  DAT_1610_14d6 = (int)cVar1;
  return;
}


