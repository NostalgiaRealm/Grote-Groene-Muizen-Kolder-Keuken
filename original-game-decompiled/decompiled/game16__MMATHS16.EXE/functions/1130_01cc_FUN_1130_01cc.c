
/* ==== FUN_1130_01cc @ 1130:01cc ==== 
 * signature: undefined __stdcall16far FUN_1130_01cc(void)
 * body: 1130:01cc-1130:01f9
 */

void __stdcall16far FUN_1130_01cc(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1130_00e6(param_1,param_2);
  uVar1 = GLOBALHANDLE();
  GLOBALUNLOCK((uint *)&UINT_1610_1740,uVar1,param_2);
  FUN_10c0_079a(uVar1);
  return;
}


