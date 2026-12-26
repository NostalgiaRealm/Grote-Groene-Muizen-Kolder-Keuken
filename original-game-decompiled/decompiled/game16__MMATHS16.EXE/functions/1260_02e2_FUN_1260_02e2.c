
/* ==== FUN_1260_02e2 @ 1260:02e2 ==== 
 * signature: undefined __stdcall16far FUN_1260_02e2(void)
 * body: 1260:02e2-1260:02fa;1260:02fc-1260:0302;1260:0304-1260:030a;1260:030c-1260:0312
 */

undefined2 __stdcall16far FUN_1260_02e2(int param_1)

{
  if (param_1 == 0x80) {
    return 1;
  }
  if (param_1 != 0x81) {
    if (param_1 != 0x88) {
      return 0;
    }
    return 2;
  }
  return 3;
}


