
/* ==== FUN_004d5e30 @ 004d5e30 ==== 
 * signature: undefined2 __stdcall FUN_004d5e30(int * param_1, char * param_2)
 * body: 004d5e30-004d5e5b
 */

undefined2 FUN_004d5e30(int *param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = FUN_00412e70(*param_1,param_2);
  uVar2 = FUN_00421b20(*(undefined2 *)param_2);
  *(undefined2 *)param_2 = uVar2;
  return uVar1;
}


