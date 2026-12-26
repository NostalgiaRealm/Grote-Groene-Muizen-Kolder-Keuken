
/* ==== FUN_1440_1dac @ 1440:1dac ==== 
 * signature: undefined __stdcall16far FUN_1440_1dac(void)
 * body: 1440:1dac-1440:1de3
 */

void __stdcall16far FUN_1440_1dac(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  
  lVar1 = *(long *)((int)*param_2 + 0x3a);
  if (lVar1 != 0) {
    FUN_1008_6a8c(lVar1,0x15,param_1,0);
  }
  return;
}


