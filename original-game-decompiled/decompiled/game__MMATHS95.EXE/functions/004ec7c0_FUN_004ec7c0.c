
/* ==== FUN_004ec7c0 @ 004ec7c0 ==== 
 * signature: undefined __stdcall FUN_004ec7c0(short param_1, undefined4 * param_2)
 * body: 004ec7c0-004ec7f9
 */

void FUN_004ec7c0(short param_1,undefined4 *param_2)

{
  if (param_1 == 1) {
    *param_2 = *(undefined4 *)(DAT_005125d4 + 0x64c);
    return;
  }
  if (param_1 != 2) {
    return;
  }
  *param_2 = *(undefined4 *)(DAT_005125d4 + 0x650);
  return;
}


