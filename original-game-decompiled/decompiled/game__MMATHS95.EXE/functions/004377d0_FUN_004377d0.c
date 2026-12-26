
/* ==== FUN_004377d0 @ 004377d0 ==== 
 * signature: undefined __stdcall FUN_004377d0(void)
 * body: 004377d0-00437846
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004377d0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
  if ((*piVar1 == 4) && (DAT_00510878 == 4)) {
    DAT_00510874 = DAT_00510874 + -8;
    _DAT_0051087c = (undefined4 *)(uint)((undefined4 *)piVar1[1] == _DAT_0051087c);
    return;
  }
  if (DAT_00510878 == 6) {
    FUN_004dc9e0(_DAT_0051087c,0xf);
    return;
  }
  if (*piVar1 == 6) {
    FUN_004dc9e0((undefined4 *)piVar1[1],0xf);
    return;
  }
  FUN_00437a10(*piVar1,(uint *)piVar1[1],0,0);
  return;
}


