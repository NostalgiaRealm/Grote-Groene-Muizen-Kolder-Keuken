
/* ==== FUN_1298_069e @ 1298:069e ==== 
 * signature: undefined __stdcall16far FUN_1298_069e(void)
 * body: 1298:069e-1298:06ba;1298:06bc-1298:06c2;1298:06c4-1298:06ca;1298:06cc-1298:06d2;1298:06d4-1298:06da
 */

undefined2 __stdcall16far FUN_1298_069e(int param_1)

{
  if (param_1 == 0x80) {
    return 1;
  }
  if (param_1 == 0x81) {
    return 3;
  }
  if (param_1 == 0x86) {
    return 0x19;
  }
  if (param_1 != 0x88) {
    return 0;
  }
  return 2;
}


