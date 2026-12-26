
/* ==== FUN_004d1bd0 @ 004d1bd0 ==== 
 * signature: undefined4 __stdcall FUN_004d1bd0(int * param_1, double * param_2)
 * body: 004d1bd0-004d1bf8
 */

undefined4 FUN_004d1bd0(int *param_1,double *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004de190(param_1,param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_004d1af0(0x800407db,param_1);
    return uVar1;
  }
  return 0;
}


