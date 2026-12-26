
/* ==== FUN_0040e030 @ 0040e030 ==== 
 * signature: ushort * __stdcall FUN_0040e030(uint param_1)
 * body: 0040e030-0040e073
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_0040e030(uint param_1)

{
  ushort *puVar1;
  
  *DAT_005145b8 = 0;
  puVar1 = (ushort *)0x0;
  if (-1 < (int)param_1) {
    puVar1 = FUN_0040a430(DAT_0050e8a4,param_1,1);
  }
  if (puVar1 != (ushort *)0x0) {
    _DAT_005186e0 = _DAT_005186e0 + param_1;
    return puVar1;
  }
  *DAT_005145b8 = 0xff94;
  return (ushort *)0x0;
}


