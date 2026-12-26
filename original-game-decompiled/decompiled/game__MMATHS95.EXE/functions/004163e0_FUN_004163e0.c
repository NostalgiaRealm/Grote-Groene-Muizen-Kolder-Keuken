
/* ==== FUN_004163e0 @ 004163e0 ==== 
 * signature: undefined __stdcall FUN_004163e0(void)
 * body: 004163e0-00416428
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004163e0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
  if ((*piVar1 == 4) && (DAT_00510878 == 4)) {
    DAT_00510878 = 4;
    DAT_00510874 = DAT_00510874 + -8;
    _DAT_0051087c = _DAT_0051087c + piVar1[1];
    return;
  }
  FUN_00449780(5,*piVar1,(uint *)piVar1[1]);
  return;
}


