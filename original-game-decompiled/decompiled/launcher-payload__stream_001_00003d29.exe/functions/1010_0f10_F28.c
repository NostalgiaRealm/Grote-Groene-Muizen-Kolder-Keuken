
/* ==== F28 @ 1010:0f10 ==== 
 * signature: undefined __stdcall16far F28(void)
 * body: 1010:0f10-1010:0f3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F28(void)

{
  if (DAT_1018_0520 != '\x01') {
    _LCLOSE();
    *(undefined2 *)((int)_DAT_1018_052a + 0x14) = 0xffff;
  }
  return 0;
}


