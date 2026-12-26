
/* ==== FUN_0041e000 @ 0041e000 ==== 
 * signature: undefined __stdcall FUN_0041e000(void)
 * body: 0041e000-0041e077
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e000(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
  if ((*piVar1 == 4) && (DAT_00510878 == 4)) {
    DAT_00510874 = DAT_00510874 + -8;
    _DAT_0051087c = (undefined4 *)(uint)((int)_DAT_0051087c < piVar1[1]);
    return;
  }
  if (DAT_00510878 == 6) {
    FUN_004dc9e0(_DAT_0051087c,0x10);
    return;
  }
  if (*piVar1 == 6) {
    FUN_004dc9e0((undefined4 *)piVar1[1],0x10);
    return;
  }
  FUN_00437a10(*piVar1,(uint *)piVar1[1],1,0);
  return;
}


