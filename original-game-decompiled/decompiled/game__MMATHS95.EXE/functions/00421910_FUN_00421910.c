
/* ==== FUN_00421910 @ 00421910 ==== 
 * signature: undefined __stdcall FUN_00421910(undefined1 * param_1)
 * body: 00421910-0042192c
 */

void FUN_00421910(undefined1 *param_1)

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


