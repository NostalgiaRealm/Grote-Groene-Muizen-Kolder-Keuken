
/* ==== FUN_004ea310 @ 004ea310 ==== 
 * signature: undefined __stdcall FUN_004ea310(short * param_1)
 * body: 004ea310-004ea359
 */

void FUN_004ea310(short *param_1)

{
  if (*(short *)(DAT_005125f0 + 4) == *param_1) {
    *param_1 = 0;
    return;
  }
  if ((*(char *)(DAT_005125f0 + 0x4e) != '\0') && (*(short *)(DAT_005125f0 + 0x50) == *param_1)) {
    *param_1 = 0;
    param_1[1] = param_1[1] + (*(short *)(DAT_005125f0 + 0x52) - *(short *)(DAT_005125f0 + 0x54));
  }
  return;
}


