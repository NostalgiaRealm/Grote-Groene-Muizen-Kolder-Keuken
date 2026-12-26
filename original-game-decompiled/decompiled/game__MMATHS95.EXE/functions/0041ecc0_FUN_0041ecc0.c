
/* ==== FUN_0041ecc0 @ 0041ecc0 ==== 
 * signature: uint __stdcall FUN_0041ecc0(undefined4 * param_1)
 * body: 0041ecc0-0041ece1
 */

uint FUN_0041ecc0(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)*param_1;
  if (*psVar1 != 7) {
    return (uint)psVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)psVar1 >> 0x10),psVar1[2] + -1) >> 8),
                  (short)(psVar1[2] + -1) == 0);
}


