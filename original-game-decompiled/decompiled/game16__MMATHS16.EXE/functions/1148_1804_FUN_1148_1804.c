
/* ==== FUN_1148_1804 @ 1148:1804 ==== 
 * signature: undefined __stdcall16far FUN_1148_1804(void)
 * body: 1148:1804-1148:1843
 */

void __stdcall16far FUN_1148_1804(undefined1 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[3];
  param_1[3] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_1[2];
  param_1[2] = uVar1;
  return;
}


