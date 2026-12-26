
/* ==== FUN_10d0_0174 @ 10d0:0174 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0174(void)
 * body: 10d0:0174-10d0:01a9
 */

void __stdcall16far FUN_10d0_0174(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = GETSYSTEMMETRICS();
  param_1[2] = uVar1;
  uVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0);
  param_1[3] = uVar1;
  return;
}


