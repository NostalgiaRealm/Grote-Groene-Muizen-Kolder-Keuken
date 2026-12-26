
/* ==== FUN_004c5450 @ 004c5450 ==== 
 * signature: undefined4 __stdcall FUN_004c5450(short param_1, int * param_2)
 * body: 004c5450-004c54a2
 */

undefined4 FUN_004c5450(short param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_00512d08;
  if ((1 < param_1) && (uVar1 = FUN_004ab310(param_2,param_1), param_1 < 9)) {
    uVar2 = FUN_00402550();
    FUN_00402530(uVar1);
    FUN_0042a200((int *)0x0,(int *)0x0);
    FUN_00402530(uVar2);
  }
  return uVar1;
}


