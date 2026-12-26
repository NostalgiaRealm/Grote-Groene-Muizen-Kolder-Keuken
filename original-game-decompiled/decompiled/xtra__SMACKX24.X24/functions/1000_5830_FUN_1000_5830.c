
/* ==== FUN_1000_5830 @ 1000:5830 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5830(void)
 * body: 1000:5830-1000:5847
 */

undefined4 __cdecl16near FUN_1000_5830(void)

{
  uint in_AX;
  int in_CX;
  int iVar1;
  int in_DX;
  uint in_BX;
  
  iVar1 = 0;
  if (in_DX != 0) {
    iVar1 = in_DX * in_BX;
  }
  if (in_CX != 0) {
    iVar1 = iVar1 + in_CX * in_AX;
  }
  return CONCAT22((int)((ulong)in_BX * (ulong)in_AX >> 0x10) + iVar1,
                  (int)((ulong)in_BX * (ulong)in_AX));
}


