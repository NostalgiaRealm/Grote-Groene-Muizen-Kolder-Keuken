
/* ==== FUN_00463ec0 @ 00463ec0 ==== 
 * signature: undefined __stdcall FUN_00463ec0(void)
 * body: 00463ec0-00463ee6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463ec0(void)

{
  ushort uVar1;
  uint uVar2;
  
  _DAT_00519518 = 0;
  DAT_0051951c = 0;
  DAT_00519524 = 0;
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    (&DAT_0050f0f8)[uVar2] = 0;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 0x3f);
  return;
}


