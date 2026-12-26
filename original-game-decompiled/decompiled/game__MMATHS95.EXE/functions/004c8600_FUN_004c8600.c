
/* ==== FUN_004c8600 @ 004c8600 ==== 
 * signature: undefined __stdcall FUN_004c8600(uint * param_1, byte param_2, char param_3)
 * body: 004c8600-004c8627
 */

void FUN_004c8600(uint *param_1,byte param_2,char param_3)

{
  if (param_3 != '\0') {
    *param_1 = *param_1 | 1 << (param_2 & 0x1f);
    return;
  }
  *param_1 = *param_1 & ~(1 << (param_2 & 0x1f));
  return;
}


