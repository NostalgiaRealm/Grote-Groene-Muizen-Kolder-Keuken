
/* ==== FUN_00429390 @ 00429390 ==== 
 * signature: undefined __stdcall FUN_00429390(undefined2 * param_1)
 * body: 00429390-004293b2
 */

void FUN_00429390(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_00421b20(*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_00421b20(param_1[1]);
  param_1[1] = uVar1;
  return;
}


