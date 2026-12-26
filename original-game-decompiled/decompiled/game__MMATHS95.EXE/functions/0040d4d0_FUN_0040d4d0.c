
/* ==== FUN_0040d4d0 @ 0040d4d0 ==== 
 * signature: undefined __stdcall FUN_0040d4d0(void)
 * body: 0040d4d0-0040d50d
 */

void FUN_0040d4d0(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_00518de8)[uVar2] != 0) {
      GlobalUnlock((HGLOBAL)(&DAT_00518dc8)[uVar2]);
      (&DAT_00518de8)[uVar2] = 0;
    }
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 8);
  return;
}


