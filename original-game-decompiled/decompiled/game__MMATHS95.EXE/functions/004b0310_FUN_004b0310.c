
/* ==== FUN_004b0310 @ 004b0310 ==== 
 * signature: int __stdcall FUN_004b0310(int param_1)
 * body: 004b0310-004b0327
 */

int FUN_004b0310(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0049e2c0(*(short *)(param_1 + 0x2a));
  return 2 - (uint)(cVar1 == '\0');
}


