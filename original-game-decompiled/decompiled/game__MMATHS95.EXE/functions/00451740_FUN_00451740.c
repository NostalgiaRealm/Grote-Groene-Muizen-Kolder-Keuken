
/* ==== FUN_00451740 @ 00451740 ==== 
 * signature: int __stdcall FUN_00451740(int param_1)
 * body: 00451740-00451765
 */

int FUN_00451740(int param_1)

{
  if (0 < param_1) {
    return 0;
  }
  if (param_1 == -4) {
    param_1 = (*(char *)(DAT_005125f0 + 0x42) == '\0') - 1;
  }
  return param_1;
}


