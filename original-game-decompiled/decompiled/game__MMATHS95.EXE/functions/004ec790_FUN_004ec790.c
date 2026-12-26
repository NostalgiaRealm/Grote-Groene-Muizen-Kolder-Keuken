
/* ==== FUN_004ec790 @ 004ec790 ==== 
 * signature: undefined4 __stdcall FUN_004ec790(undefined4 * param_1)
 * body: 004ec790-004ec7b9
 */

uint FUN_004ec790(undefined4 *param_1)

{
  if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
    return DAT_005125d4 & 0xffffff00;
  }
  *(undefined4 *)(DAT_005125d4 + 0x654) = *param_1;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


