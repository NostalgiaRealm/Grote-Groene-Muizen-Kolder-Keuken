
/* ==== FUN_0050554a @ 0050554a ==== 
 * signature: undefined4 __cdecl FUN_0050554a(undefined4 param_1, undefined4 param_2)
 * body: 0050554a-0050559b
 */

undefined4 __cdecl FUN_0050554a(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = FUN_00501a4b((double)CONCAT44(param_2,param_1));
  if (fVar3 == (float10)(double)CONCAT44(param_2,param_1)) {
    dVar1 = (double)CONCAT44(param_2,param_1) * 0.5;
    fVar3 = FUN_00501a4b(dVar1);
    if (fVar3 == (float10)dVar1) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


