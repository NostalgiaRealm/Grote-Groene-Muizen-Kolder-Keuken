
/* ==== FUN_0049b040 @ 0049b040 ==== 
 * signature: undefined __stdcall FUN_0049b040(undefined1 * param_1, byte param_2)
 * body: 0049b040-0049b095
 */

void FUN_0049b040(undefined1 *param_1,byte param_2)

{
  int iVar1;
  ushort local_a;
  undefined4 local_8;
  undefined2 local_4;
  undefined1 uStack_3;
  
  local_a = (ushort)param_2;
  iVar1 = FUN_00402420(&local_a,&local_8);
  if (iVar1 != 0) {
    param_1[3] = 0;
    *param_1 = (undefined1)local_a;
    return;
  }
  param_1[3] = 1;
  *param_1 = local_8._1_1_;
  param_1[1] = local_8._3_1_;
  param_1[2] = uStack_3;
  return;
}


