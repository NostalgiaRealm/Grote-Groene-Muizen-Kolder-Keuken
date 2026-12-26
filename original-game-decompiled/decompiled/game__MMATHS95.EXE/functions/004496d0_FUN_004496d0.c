
/* ==== FUN_004496d0 @ 004496d0 ==== 
 * signature: undefined __stdcall FUN_004496d0(void)
 * body: 004496d0-00449716
 */

void FUN_004496d0(void)

{
  int *piVar1;
  int local_8;
  int local_4;
  
  piVar1 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar1;
  local_4 = piVar1[1];
  *piVar1 = 0;
  FUN_00448b60((byte *)&local_8);
  FUN_004106f0(&local_8);
  return;
}


