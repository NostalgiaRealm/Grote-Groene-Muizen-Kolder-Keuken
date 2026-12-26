
/* ==== FUN_00449960 @ 00449960 ==== 
 * signature: undefined __stdcall FUN_00449960(void)
 * body: 00449960-004499b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449960(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
  if ((*piVar1 == 4) && (DAT_00510878 == 4)) {
    if (_DAT_0051087c == 0) {
      FUN_004ddfe0(6);
    }
    else {
      _DAT_0051087c = piVar1[1] / _DAT_0051087c;
    }
    DAT_00510874 = DAT_00510874 + -8;
    return;
  }
  FUN_00449780(7,*piVar1,(uint *)piVar1[1]);
  return;
}


