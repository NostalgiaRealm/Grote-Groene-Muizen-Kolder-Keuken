
/* ==== FUN_0041d240 @ 0041d240 ==== 
 * signature: undefined __stdcall FUN_0041d240(void)
 * body: 0041d240-0041d283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d240(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
  if ((*piVar1 == 4) && (DAT_00510878 == 4)) {
    DAT_00510874 = DAT_00510874 + -8;
    _DAT_0051087c = piVar1[1] - _DAT_0051087c;
    return;
  }
  FUN_00449780(6,*piVar1,(uint *)piVar1[1]);
  return;
}


