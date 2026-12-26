
/* ==== FUN_004fde84 @ 004fde84 ==== 
 * signature: undefined4 __stdcall FUN_004fde84(void)
 * body: 004fde84-004fdeb7
 */

undefined4 FUN_004fde84(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}


