
/* ==== FUN_004fdd84 @ 004fdd84 ==== 
 * signature: undefined4 __stdcall FUN_004fdd84(void)
 * body: 004fdd84-004fddb7
 */

undefined4 FUN_004fdd84(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


