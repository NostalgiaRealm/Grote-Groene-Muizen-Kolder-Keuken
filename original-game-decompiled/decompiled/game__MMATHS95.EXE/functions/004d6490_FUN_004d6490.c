
/* ==== FUN_004d6490 @ 004d6490 ==== 
 * signature: undefined2 __stdcall FUN_004d6490(int * param_1, undefined4 param_2)
 * body: 004d6490-004d64c5
 */

undefined2 FUN_004d6490(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 2;
  uVar1 = FUN_00421b20((short)param_2);
  param_2 = CONCAT22(param_2._2_2_,uVar1);
  if (*param_1 != 0) {
    uVar1 = FUN_00496b10(*param_1,(char *)&param_2,2);
    return uVar1;
  }
  return 0;
}


