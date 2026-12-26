
/* ==== FUN_00401750 @ 00401750 ==== 
 * signature: undefined __stdcall FUN_00401750(undefined * param_1)
 * body: 00401750-0040183f
 */

void FUN_00401750(undefined *param_1)

{
  ushort *puVar1;
  BOOL BVar2;
  
  BVar2 = IsBadReadPtr(param_1,0x6c);
  if (BVar2 != 0) {
    param_1 = (undefined *)0x0;
  }
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00512f80;
    DAT_005193e0 = DAT_00512ff0;
  }
  else {
    DAT_005193e0 = (&DAT_00512ff0)[*(short *)(param_1 + 0x5a)];
  }
  puVar1 = DAT_005193e0;
  puVar1[0x87] = 1;
  puVar1[0x88] = 0;
  DAT_005193e0[0x24] = 1;
  DAT_00512fec = param_1;
  *DAT_00514594 = param_1;
  if (param_1 == &DAT_00512f80) {
    if (DAT_005193e8 == (HDC)0x0) {
      DAT_005193e8 = GetDC(DAT_005180cc);
      FUN_00426f60((int)DAT_005193e0);
    }
    *(HDC *)(DAT_005193e0 + 5) = DAT_005193e8;
  }
  else if ((DAT_005193e8 != (HDC)0x0) && (DAT_0051943c == 0)) {
    FUN_0044cd00(DAT_00512ff0,DAT_005193e8);
    ReleaseDC(DAT_005180cc,DAT_005193e8);
    DAT_005193e8 = (HDC)0x0;
  }
  FUN_00401630();
  FUN_00401710();
  return;
}


