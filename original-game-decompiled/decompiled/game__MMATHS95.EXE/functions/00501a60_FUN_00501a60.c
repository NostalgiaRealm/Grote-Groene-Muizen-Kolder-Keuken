
/* ==== FUN_00501a60 @ 00501a60 ==== 
 * signature: float10 __cdecl FUN_00501a60(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00501a60-00501aac
 */

float10 __cdecl FUN_00501a60(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_0051d2f8 == 0) {
    fVar1 = FUN_005020ae(1,param_1);
  }
  else {
    DAT_0051c478 = 0x21;
    FUN_005019c1();
    fVar1 = (float10)(double)CONCAT44(param_3,param_2);
  }
  return fVar1;
}


