
/* ==== FUN_00470ab0 @ 00470ab0 ==== 
 * signature: undefined4 __stdcall FUN_00470ab0(undefined4 * param_1, short param_2)
 * body: 00470ab0-00470aea
 */

undefined4 FUN_00470ab0(undefined4 *param_1,short param_2)

{
  undefined2 uVar1;
  int *extraout_EAX;
  
  FUN_0041b880(0x53545223,param_2);
  *param_1 = extraout_EAX;
  if (extraout_EAX != (int *)0x0) {
    param_1[1] = *extraout_EAX + 2;
    uVar1 = *(undefined2 *)*extraout_EAX;
    *(undefined2 *)(param_1 + 2) = uVar1;
    return CONCAT31((int3)(CONCAT22((short)((uint)extraout_EAX >> 0x10),uVar1) >> 8),1);
  }
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  return 0;
}


