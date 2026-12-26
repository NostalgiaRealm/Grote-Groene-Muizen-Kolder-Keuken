
/* ==== FUN_004d5ee0 @ 004d5ee0 ==== 
 * signature: undefined2 __stdcall FUN_004d5ee0(int * param_1, double * param_2)
 * body: 004d5ee0-004d5f1d
 */

undefined2 FUN_004d5ee0(int *param_1,double *param_2)

{
  undefined2 uVar1;
  float10 fVar2;
  double local_8;
  
  uVar1 = FUN_00412e70(*param_1,(char *)&local_8);
  FUN_00459db0((undefined1 *)&local_8);
  fVar2 = FUN_004de2b0(&local_8);
  *param_2 = (double)fVar2;
  return uVar1;
}


