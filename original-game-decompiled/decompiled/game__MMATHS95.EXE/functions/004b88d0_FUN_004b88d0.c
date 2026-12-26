
/* ==== FUN_004b88d0 @ 004b88d0 ==== 
 * signature: undefined4 __stdcall FUN_004b88d0(byte param_1, undefined1 * param_2)
 * body: 004b88d0-004b892f
 */

undefined4 FUN_004b88d0(byte param_1,undefined1 *param_2)

{
  ushort local_e;
  undefined *local_c;
  undefined4 local_8;
  undefined2 local_4;
  undefined1 uStack_3;
  
  local_e = (ushort)param_1;
  FUN_00401700(&local_c);
  FUN_00401750(DAT_00512ac6);
  FUN_00402420(&local_e,&local_8);
  *param_2 = local_8._1_1_;
  param_2[1] = local_8._3_1_;
  param_2[2] = uStack_3;
  FUN_00401750(local_c);
  return 0;
}


