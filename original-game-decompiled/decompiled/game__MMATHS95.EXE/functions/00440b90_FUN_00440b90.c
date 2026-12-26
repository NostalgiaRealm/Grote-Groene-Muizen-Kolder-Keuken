
/* ==== FUN_00440b90 @ 00440b90 ==== 
 * signature: undefined4 * __stdcall FUN_00440b90(void)
 * body: 00440b90-00440bd8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00440b90(void)

{
  HGLOBAL hMem;
  
  hMem = FUN_00412910(0x42,0x38e);
  if (hMem != (HGLOBAL)0x0) {
    _DAT_005186e0 = _DAT_005186e0 + 0x38e;
    DAT_005186d8 = GlobalLock(hMem);
    DAT_005186d8[1] = hMem;
    *DAT_005186d8 = DAT_005186d4;
    *(undefined4 *)((int)DAT_005186d8 + 0x38a) = 0xffffffff;
    DAT_005186d4 = DAT_005186d8;
    return DAT_005186d8;
  }
  return (undefined4 *)0x0;
}


