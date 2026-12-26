
/* ==== FUN_00449c20 @ 00449c20 ==== 
 * signature: undefined __stdcall FUN_00449c20(void)
 * body: 00449c20-00449c60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449c20(void)

{
  if ((1 << ((byte)DAT_00510878 & 0x1f) & 0x262U) != 0) {
    FUN_0040eb40(DAT_00510878,_DAT_0051087c);
  }
  DAT_00510878 = 4;
  _DAT_0051087c = (uint *)(uint)(_DAT_0051087c == (uint *)0x0);
  return;
}


