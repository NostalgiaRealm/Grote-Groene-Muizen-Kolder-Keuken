
/* ==== FUN_004176b0 @ 004176b0 ==== 
 * signature: uint __stdcall FUN_004176b0(undefined4 * param_1, short param_2)
 * body: 004176b0-004176d2
 */

uint FUN_004176b0(undefined4 *param_1,short param_2)

{
  uint in_EAX;
  
  if ((0 < param_2) && (in_EAX = *(uint *)*param_1, param_2 <= *(short *)(in_EAX + 8))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


