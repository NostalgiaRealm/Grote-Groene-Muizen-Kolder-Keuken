
/* ==== FUN_1148_173e @ 1148:173e ==== 
 * signature: undefined __stdcall16far FUN_1148_173e(void)
 * body: 1148:173e-1148:1767
 */

void __stdcall16far FUN_1148_173e(undefined1 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = uVar1;
  return;
}


