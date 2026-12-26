
/* ==== FUN_004c6260 @ 004c6260 ==== 
 * signature: undefined __stdcall FUN_004c6260(int * param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 004c6260-004c6287
 */

void FUN_004c6260(int *param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  
  uVar1 = FUN_004866f0(*param_1);
  *param_3 = uVar1;
  piVar2 = FUN_00486710(*param_1,(int *)0x0);
  *param_2 = piVar2;
  return;
}


