
/* ==== FUN_12e8_03d8 @ 12e8:03d8 ==== 
 * signature: undefined __stdcall16far FUN_12e8_03d8(void)
 * body: 12e8:03d8-12e8:040c
 */

void __stdcall16far FUN_12e8_03d8(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = GETSYSTEMMETRICS();
  param_1[2] = uVar1;
  uVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
  param_1[3] = uVar1;
  return;
}


