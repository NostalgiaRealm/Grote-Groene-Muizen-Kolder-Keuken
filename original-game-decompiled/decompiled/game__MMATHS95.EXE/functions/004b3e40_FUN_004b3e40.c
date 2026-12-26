
/* ==== FUN_004b3e40 @ 004b3e40 ==== 
 * signature: undefined4 __stdcall FUN_004b3e40(uint * param_1)
 * body: 004b3e40-004b3e5d
 */

undefined4 FUN_004b3e40(uint *param_1)

{
  *param_1 = (*(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc) & 0x40) >> 6;
  return 0;
}


