
/* ==== FUN_10b0_07d2 @ 10b0:07d2 ==== 
 * signature: undefined __stdcall16far FUN_10b0_07d2(void)
 * body: 10b0:07d2-10b0:07fc;10b0:07fe-10b0:0828
 */

undefined2 * __stdcall16far
FUN_10b0_07d2(undefined2 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  
  if (((int)param_2 != -1) || (0 < param_2._2_2_)) {
    iVar1 = FUN_10b0_19c0((int)param_2,param_3,param_4);
    if (iVar1 < 1) {
      puVar2 = (undefined4 *)FUN_1198_0eb6();
      param_2 = *puVar2;
    }
    else {
      param_2 = CONCAT22(param_2._2_2_,iVar1);
    }
  }
  *param_1 = (int)param_2;
  param_1[1] = param_2._2_2_;
  return param_1;
}


