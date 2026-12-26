
/* ==== FUN_0043ec20 @ 0043ec20 ==== 
 * signature: undefined __stdcall FUN_0043ec20(byte * param_1, byte param_2, char param_3)
 * body: 0043ec20-0043ec4d
 */

void FUN_0043ec20(byte *param_1,byte param_2,char param_3)

{
  if (param_3 != '\0') {
    *param_1 = *param_1 | (byte)(1 << (param_2 & 0x1f));
    return;
  }
  *param_1 = *param_1 & ~(byte)(1 << (param_2 & 0x1f));
  return;
}


