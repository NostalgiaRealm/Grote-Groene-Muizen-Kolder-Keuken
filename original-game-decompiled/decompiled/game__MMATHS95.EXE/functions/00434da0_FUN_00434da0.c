
/* ==== FUN_00434da0 @ 00434da0 ==== 
 * signature: undefined __stdcall FUN_00434da0(void)
 * body: 00434da0-00434e17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00434da0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
  if ((*piVar1 == 4) && (DAT_00510878 == 4)) {
    DAT_00510874 = DAT_00510874 + -8;
    _DAT_0051087c = (undefined4 *)(uint)(piVar1[1] <= (int)_DAT_0051087c);
    return;
  }
  if (DAT_00510878 == 6) {
    FUN_004dc9e0(_DAT_0051087c,0xd);
    return;
  }
  if (*piVar1 == 6) {
    FUN_004dc9e0((undefined4 *)piVar1[1],0xd);
    return;
  }
  FUN_00437a10(*piVar1,(uint *)piVar1[1],1,1);
  return;
}


