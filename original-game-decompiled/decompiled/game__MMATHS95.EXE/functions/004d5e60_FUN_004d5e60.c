
/* ==== FUN_004d5e60 @ 004d5e60 ==== 
 * signature: undefined2 __stdcall FUN_004d5e60(int * param_1, char * param_2)
 * body: 004d5e60-004d5e89
 */

undefined2 FUN_004d5e60(int *param_1,char *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00412e70(*param_1,param_2);
  uVar2 = FUN_00421bc0(*(undefined4 *)param_2);
  *(undefined4 *)param_2 = uVar2;
  return uVar1;
}


