
/* ==== FUN_00435360 @ 00435360 ==== 
 * signature: undefined __stdcall FUN_00435360(void)
 * body: 00435360-004353ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00435360(void)

{
  if ((1 << ((byte)DAT_00510878 & 0x1f) & 0x262U) != 0) {
    FUN_0040eb40(DAT_00510878,_DAT_0051087c);
  }
  DAT_00510874 = DAT_00510874 + -8;
  DAT_00510878 = *(undefined4 *)(*DAT_0051086c + DAT_00510874);
  _DAT_0051087c = (uint *)((undefined4 *)(*DAT_0051086c + DAT_00510874))[1];
  return;
}


