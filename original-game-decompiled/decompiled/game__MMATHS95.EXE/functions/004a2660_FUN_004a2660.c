
/* ==== FUN_004a2660 @ 004a2660 ==== 
 * signature: uint __stdcall FUN_004a2660(uint param_1, short * param_2)
 * body: 004a2660-004a26dc
 */

uint FUN_004a2660(uint param_1,short *param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (param_1._2_2_ == 0) {
    return param_1;
  }
  sVar1 = FUN_0041c9d0(DAT_005125f0,param_2[3],(short)param_1);
  if (sVar1 == 0) {
    return param_1;
  }
  param_1 = CONCAT22(param_1._2_2_,sVar1);
  uVar3 = FUN_004ca960(*param_2,*(undefined4 *)(param_2 + 1),param_1);
  uVar2 = FUN_004a0110(DAT_005125f0,param_2[3],(short)uVar3);
  param_1._2_2_ = (short)((uint)uVar3 >> 0x10);
  param_1 = CONCAT22(param_1._2_2_,uVar2);
  return param_1;
}


