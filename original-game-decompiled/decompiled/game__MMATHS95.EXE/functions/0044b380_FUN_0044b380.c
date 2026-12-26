
/* ==== FUN_0044b380 @ 0044b380 ==== 
 * signature: undefined __stdcall FUN_0044b380(uint * param_1)
 * body: 0044b380-0044b3c0
 */

void FUN_0044b380(uint *param_1)

{
  if ((param_1 != *(uint **)(DAT_00512fec + 0x20)) &&
     (*(uint **)(DAT_00512fec + 0x20) == *(uint **)(DAT_005193e0 + 0x184))) {
    FUN_004444e0(*(uint **)(DAT_005193e0 + 0x184));
    *(undefined4 *)(DAT_005193e0 + 0x184) = 0;
  }
  *(uint **)(DAT_00512fec + 0x20) = param_1;
  return;
}


