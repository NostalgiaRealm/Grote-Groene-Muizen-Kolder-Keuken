
/* ==== FUN_0046fa00 @ 0046fa00 ==== 
 * signature: char __stdcall FUN_0046fa00(undefined4 param_1, short param_2)
 * body: 0046fa00-0046fa18
 */

char FUN_0046fa00(undefined4 param_1,short param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_00451770(0,(short *)(int)param_2);
  return '\x01' - (puVar1 == (uint *)0x0);
}


