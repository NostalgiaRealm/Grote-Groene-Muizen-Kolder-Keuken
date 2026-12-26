
/* ==== FUN_004b82b0 @ 004b82b0 ==== 
 * signature: uint __stdcall FUN_004b82b0(uint param_1)
 * body: 004b82b0-004b82cd
 */

uint FUN_004b82b0(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 4;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 8;
  }
  return uVar1 | 1;
}


