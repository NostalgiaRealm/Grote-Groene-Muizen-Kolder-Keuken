
/* ==== FUN_00449500 @ 00449500 ==== 
 * signature: int * __stdcall FUN_00449500(int * param_1, int param_2, size_t param_3)
 * body: 00449500-0044954c
 */

int * FUN_00449500(int *param_1,int param_2,size_t param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00410fa0(param_3 + 1,1);
  if (piVar1 != (int *)0x0) {
    if (0 < (int)param_3) {
      FID_conflict__memcpy((void *)*piVar1,(void *)(*param_1 + param_2),param_3);
    }
    *(undefined1 *)(*piVar1 + param_3) = 0;
    return piVar1;
  }
  FUN_004ddfe0(3);
  return (int *)0x0;
}


