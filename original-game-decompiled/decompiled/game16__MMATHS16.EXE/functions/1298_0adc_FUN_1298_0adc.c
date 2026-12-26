
/* ==== FUN_1298_0adc @ 1298:0adc ==== 
 * signature: undefined __stdcall16far FUN_1298_0adc(void)
 * body: 1298:0adc-1298:0aea;1298:0aec-1298:0b0f
 */

undefined2 * __stdcall16far FUN_1298_0adc(undefined2 *param_1,undefined2 param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  if (((param_3 & 4) == 0) && ((param_3 & 0x80) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = GETSYSTEMMETRICS();
  }
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return param_1;
}


