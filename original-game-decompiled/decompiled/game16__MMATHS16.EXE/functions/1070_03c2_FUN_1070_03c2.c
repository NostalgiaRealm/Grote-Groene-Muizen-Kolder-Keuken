
/* ==== FUN_1070_03c2 @ 1070:03c2 ==== 
 * signature: undefined __stdcall16far FUN_1070_03c2(void)
 * body: 1070:03c2-1070:03f1
 */

void __stdcall16far FUN_1070_03c2(uint param_1)

{
  FUN_1070_0388('\x01' - ((param_1 & 1) == 0));
  FUN_1070_0370('\x01' - ((param_1 & 2) == 0));
  return;
}


