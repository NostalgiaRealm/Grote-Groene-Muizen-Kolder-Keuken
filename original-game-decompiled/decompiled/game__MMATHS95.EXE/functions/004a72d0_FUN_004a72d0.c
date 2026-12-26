
/* ==== FUN_004a72d0 @ 004a72d0 ==== 
 * signature: undefined4 __stdcall FUN_004a72d0(short param_1, int * param_2)
 * body: 004a72d0-004a730f
 */

undefined4 FUN_004a72d0(short param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 uStack_6;
  
  uVar1 = FUN_00492b20(param_1,param_2);
  local_8 = (short)*(undefined4 *)*param_2;
  uStack_6 = (short)((uint)*(undefined4 *)*param_2 >> 0x10);
  local_c._0_2_ = (short)uVar1;
  local_c._2_2_ = (short)((uint)uVar1 >> 0x10);
  local_c = CONCAT22(local_c._2_2_ - uStack_6,(short)local_c - (local_8 + 1));
  return local_c;
}


