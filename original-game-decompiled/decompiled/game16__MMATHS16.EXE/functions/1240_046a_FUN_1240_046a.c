
/* ==== FUN_1240_046a @ 1240:046a ==== 
 * signature: undefined __stdcall16far FUN_1240_046a(void)
 * body: 1240:046a-1240:0486;1240:0488-1240:049b
 */

undefined2 __stdcall16far FUN_1240_046a(int param_1)

{
  bool bVar1;
  
  if (param_1 != 0x160) {
    if (param_1 < 0x161) {
      if (param_1 == 0x73) {
        return 1;
      }
      bVar1 = param_1 == 0xdc;
    }
    else {
      if (param_1 == 0x1f2) {
        return 1;
      }
      if (param_1 == 0x1f5) {
        return 1;
      }
      bVar1 = param_1 == 0x1f7;
    }
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}


