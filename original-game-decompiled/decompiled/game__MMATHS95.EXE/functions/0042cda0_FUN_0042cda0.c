
/* ==== FUN_0042cda0 @ 0042cda0 ==== 
 * signature: undefined __stdcall FUN_0042cda0(void)
 * body: 0042cda0-0042ce6d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cda0(void)

{
  DAT_00512604 = 0;
  DAT_00512bca = 0;
  FUN_0042d160((int)DAT_005125f0);
  FUN_0042d2b0((int *)DAT_005125f0);
  FUN_0042d0f0(DAT_005125f0);
  FUN_0042d110(DAT_005125f0);
  FUN_0042d060((int)DAT_005125f0,0);
  FUN_0042ffb0();
  _DAT_00512ade = 0;
  _DAT_00512ae0 = 0;
  if ((DAT_00512ab0 != '\0') && ((DAT_00512b98 != -1 || (0 < DAT_00512b9a)))) {
    _DAT_00512b98 = FUN_00401000(0,0x7d01);
  }
  if (DAT_00512ab0 != '\0') {
    FUN_00430130();
  }
  DAT_00512d06 = 0;
  FUN_004309b0((int)DAT_005125f0);
  *(undefined1 *)(*DAT_0051a670 + 0x13 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) = 0;
  return;
}


