
/* ==== FUN_1558_014a @ 1558:014a ==== 
 * signature: undefined __stdcall16far FUN_1558_014a(void)
 * body: 1558:014a-1558:0168;1558:016a-1558:0184
 */

void __stdcall16far FUN_1558_014a(int param_1,int param_2)

{
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if (param_1 == 1) {
    param_1 = 2;
  }
  else if (param_1 == 2) {
    param_1 = 1;
  }
  *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 10) = param_1;
  return;
}


