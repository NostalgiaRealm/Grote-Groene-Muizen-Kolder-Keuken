
/* ==== _WOWCALLPROC32 @ 1010:4204 ==== 
 * signature: undefined __cdecl16far _WOWCALLPROC32(void)
 * body: 1010:4204-1010:4289
 */

void __cdecl16far _WOWCALLPROC32(void)

{
  uint in_stack_0000000c;
  uint in_stack_0000000e;
  uint local_a;
  uint local_8;
  
  local_8 = 0;
  for (local_a = 0;
      (local_8 <= in_stack_0000000e &&
      ((local_8 < in_stack_0000000e || (local_a < in_stack_0000000c)))); local_a = local_a + 1) {
    local_8 = local_8 + (0xfffe < local_a);
  }
  (*DAT_1018_09dc)();
  return;
}


