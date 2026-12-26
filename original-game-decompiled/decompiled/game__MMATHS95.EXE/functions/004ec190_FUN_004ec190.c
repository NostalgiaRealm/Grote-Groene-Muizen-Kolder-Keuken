
/* ==== FUN_004ec190 @ 004ec190 ==== 
 * signature: undefined __stdcall FUN_004ec190(undefined4 * param_1)
 * body: 004ec190-004ec1b1
 */

void FUN_004ec190(undefined4 *param_1)

{
  *(undefined4 *)(DAT_005125d4 + 0x1490) = *param_1;
  *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) | 4;
  return;
}


