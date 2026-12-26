
/* ==== FUN_00449040 @ 00449040 ==== 
 * signature: undefined __stdcall FUN_00449040(void)
 * body: 00449040-004490df
 */

void FUN_00449040(void)

{
  int *piVar1;
  int local_10;
  int local_c;
  undefined8 local_8;
  
  piVar1 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  if (*piVar1 == 4) {
    local_10 = *piVar1;
    local_c = piVar1[1];
    if (local_c < 0) {
      local_c = -local_c;
    }
  }
  else if (*piVar1 == 9) {
    local_8 = **(double **)piVar1[1];
    if (local_8 < 0.0) {
      local_8 = -local_8;
    }
    FUN_0044a450((undefined4)local_8,local_8._4_4_,&local_10);
  }
  else {
    local_10 = 4;
    local_c = 0;
  }
  FUN_004106f0(&local_10);
  return;
}


