
/* ==== FUN_10008c70 @ 10008c70 ==== 
 * signature: undefined __stdcall FUN_10008c70(uint param_1, uint param_2)
 * body: 10008c70-10008d09
 */

void FUN_10008c70(uint param_1,uint param_2)

{
  if (0x8000 < param_2) {
    param_2 = 0x8000;
  }
  (*DAT_10019624)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_2 * 0x4f6) / 0x8000) + 5U) / 10);
  (*DAT_1001964c)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_1 * 0x4f6) / 0x10000) + 5U) / 10);
  return;
}


