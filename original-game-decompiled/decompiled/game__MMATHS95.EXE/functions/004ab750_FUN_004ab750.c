
/* ==== FUN_004ab750 @ 004ab750 ==== 
 * signature: uint __stdcall FUN_004ab750(undefined4 * param_1, short * param_2)
 * body: 004ab750-004ab79a
 */

uint FUN_004ab750(undefined4 *param_1,short *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 local_4;
  uint uVar2;
  
  local_4._0_2_ = (short)param_1[1];
  local_4._2_2_ = (short)((uint)param_1[1] >> 0x10);
  local_4 = CONCAT22(local_4._2_2_ + -1,(short)local_4 + -1);
  uVar1 = FUN_00404f70(*param_1,param_2);
  uVar2 = CONCAT22(extraout_var,uVar1);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00404f70(local_4,param_2);
    uVar2 = CONCAT22(extraout_var_00,uVar1);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


