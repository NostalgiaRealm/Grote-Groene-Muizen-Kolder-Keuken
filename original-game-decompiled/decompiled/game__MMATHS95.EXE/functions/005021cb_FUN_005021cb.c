
/* ==== FUN_005021cb @ 005021cb ==== 
 * signature: float10 __cdecl FUN_005021cb(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 005021cb-005021ff
 */

float10 __cdecl FUN_005021cb(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_8;
  
  uStack_8 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_8,param_1));
}


