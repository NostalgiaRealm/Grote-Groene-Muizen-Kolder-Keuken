
/* ==== FUN_004d0010 @ 004d0010 ==== 
 * signature: undefined __stdcall FUN_004d0010(int param_1, short param_2, undefined4 * param_3)
 * body: 004d0010-004d0073
 */

void FUN_004d0010(int param_1,short param_2,undefined4 *param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_3;
  local_4 = param_3[1];
  FUN_004109b0((short *)&local_8,-param_2,-(short)((int)param_2 / 2));
  *(short *)(param_1 + 8) = local_4._2_2_;
  *(short *)(param_1 + 6) = (short)local_8;
  *(short *)(param_1 + 0xc) = local_4._2_2_ + 0x10;
  *(undefined2 *)(param_1 + 10) = (undefined2)local_4;
  return;
}


