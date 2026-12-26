
/* ==== FUN_1290_018c @ 1290:018c ==== 
 * signature: undefined __stdcall16far FUN_1290_018c(void)
 * body: 1290:018c-1290:01ac;1290:01ae-1290:01d0;1290:01d2-1290:01de;1290:01e0-1290:01e5
 */

int __stdcall16far FUN_1290_018c(int param_1,undefined2 param_2,int param_3)

{
  if ((-100 < param_3) && (param_3 < 0)) {
    return param_1 * 10 - param_3;
  }
  if ((param_3 == -100) || (param_3 == -0x65)) {
    if (7 < param_1) {
      if (param_3 == -100) {
        return 0xb5;
      }
      return 0xb6;
    }
    if (param_1 == 4) {
      return 0x8d;
    }
  }
  return 0;
}


