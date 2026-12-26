
/* ==== FUN_1100_0d16 @ 1100:0d16 ==== 
 * signature: undefined __stdcall16far FUN_1100_0d16(void)
 * body: 1100:0d16-1100:0d43
 */

void __stdcall16far FUN_1100_0d16(byte param_1,undefined2 param_2,int param_3,int param_4)

{
  if (param_4 != 0 || param_3 != 0) {
    if ((param_1 & 2) != 0) {
      FUN_1598_14ca(param_3,param_4);
    }
    FUN_1100_0788(param_3,param_4,0);
  }
  return;
}


