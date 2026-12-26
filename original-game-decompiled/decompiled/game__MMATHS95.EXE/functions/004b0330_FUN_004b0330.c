
/* ==== FUN_004b0330 @ 004b0330 ==== 
 * signature: byte __stdcall FUN_004b0330(int param_1, int param_2)
 * body: 004b0330-004b0368
 */

byte FUN_004b0330(int param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 != 2) {
    return 0;
  }
  cVar1 = FUN_0049e2c0(*(short *)(param_1 + 0x2a));
  return (cVar1 == '\0') - 1U & 2;
}


